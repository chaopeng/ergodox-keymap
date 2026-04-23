# Chao's QMK Keymap

A custom QMK keymap tailored for Rust and Go development on Linux and Antigravity editor, specifically designed for the **ErgoDox EZ** and **ErgoDone** keyboards.

**Layout Link:** [View on Oryx](https://configure.zsa.io/ergodox-ez/layouts/GZqla/latest)

## Design Philosophy

This keymap is optimized for my primary development environment (Linux & Antigravity) and my main programming languages (Rust & Go). 

Key design decisions:
- **Bracket Prioritization**: Modern editors auto-fill closing brackets (`}`, `]`), making them lower frequency. Therefore, opening brackets (`{`, `[`) remain on Layer 0, while their closing counterparts are moved to Layer 1.
- **Language Operators**: High-frequency operators like Rust's `=>` and Go's `->` are easily accessible on Layer 0 and Layer 1 respectively.
- **Navigation Shortcuts**: 
  - *Go Previous/Next* actions are mapped to Layer 1 on the Left/Right arrow keys.
  - *Multi-line editing* is mapped to Layer 1 on the Up/Down arrow keys.
- **Modifier Placement**: `CapsLock` is completely replaced by `Ctrl` for better ergonomics.
- **Window Management**: Layer 2 features Antigravity window control shortcuts mapped to the arrow keys, alongside a mouse emulator.

## Building and Flashing

My workflow involves configuring the layout via [Oryx](https://configure.zsa.io/ergodox-ez) for the ErgoDox EZ, then porting the downloaded keymap to the ErgoDone directory for compilation.

### Prerequisites

Clone this repository into your local QMK firmware directory:

```bash
# Clone to the appropriate keymap directory
git clone git@github.com:chaopeng/ergodox-keymap.git ~/qmk_firmware/keyboards/ktec/ergodone/keymaps/chao

# Ignore the keymap directory in QMK's git index to make upgrading QMK easier
echo "keyboards/ktec/ergodone/keymaps/chao" >> ~/qmk_firmware/.git/info/exclude
```

*Note: The ErgoDox EZ uses some different keycodes than standard QMK. I use `#define` macros in the source files to bridge this gap.*

### Compilation

To compile the firmware for the ErgoDone:

```bash
qmk compile -kb ktec/ergodone -km chao
```

### Flashing (Standard)

To flash the compiled firmware:

```bash
qmk flash -kb ktec/ergodone -km chao
```

## ErgoDone Bootloader Modification

The stock ErgoDone requires a closed-source, proprietary tool (`hid_bootloader_cli`). To avoid this, I flashed the standard QMK DFU bootloader onto the ErgoDone's Pro Micro. 

If you want to do the same, follow these steps:

### Flashing the DFU Bootloader

**Requirements:** A second Arduino board (to act as an ISP).

1. Flash the **ArduinoISP** sketch onto your second Arduino.
2. Wire the second Arduino to the ErgoDone's Pro Micro via the ICSP headers. *(Wiring specifics depend on your Arduino model; consult online tutorials or ask Gemini for guidance).*
3. Verify the connection:
   ```bash
   avrdude -p m32u4 -c avrisp -P /dev/ttyACM0 -b 19200 -v
   ```
4. Flash the bootloader:
   ```bash
   avrdude -p m32u4 -c avrisp -P /dev/ttyACM0 -b 19200 \
       -U flash:w:qmk_framework/util/bootloader_atmega32u4_1.0.0.hex:i \
       -U lfuse:w:0xFF:m \
       -U hfuse:w:0xD9:m \
       -U efuse:w:0xC3:m \
       -U lock:w:0x2F:m
   ```

A success message ending in `Avrdude done. Thank you.` means the bootloader was installed correctly. You can now use standard `qmk flash` commands moving forward.

## License

[Apache-2.0](./LICENSE)

# Yonju

17 mm key pitch 40% keyboard from DecentKeybaords

- Keyboard Maintainer: [NAKAZATO Hajime](https://github.com/hajimen)
- Hardware Supported: Dedicated hardware
- Hardware Availability: 
  - Japan: https://decentkeyboards.booth.pm/items/9002928

Make command for this keyboard (after setting up your build environment):

    make yonju:vial

You can find the settings of KVM in `rules.mk`.

See the [build environment setup](https://docs.qmk.fm/#/getting_started_build_tools) and the [make instructions](https://docs.qmk.fm/#/getting_started_make_guide) for more information. Brand new to QMK? Start with our [Complete Newbs Guide](https://docs.qmk.fm/#/newbs).

## Bootloader

To enter the bootloader (STM32 DFU), unplug the upstream USB port, keep pressing Esc key, and plug the upstream USB port.
To write firmware, use QMK Toolbox.

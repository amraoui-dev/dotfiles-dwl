### Description
Adds touchscreen AND drawing tablet with cursor emulation functionality.

### Download
- [tablet+touch-input_main-5f12a5c.patch](https://codeberg.org/dwl/dwl-patches/raw/branch/main/patches/tablet+touch-input/tablet+touch-input_main-5f12a5c.patch)

### Tablet Input Specific Settings

- **Tablet area**: define the active drawing zone using the `tablet_pad` array
`{x, y, width, height}`, values range from 0.0 to 1.0 (as a fraction of the
tablet's full surface). Only input within this area is mapped to the screen.
To make use of the full tablet surface, set the `tablet_pad` array to `(0.0, 0.0, 1.0, 1.0)`.
- **Button bindings**: bind tablet pad and stylus buttons to compositor actions.

### Current Authors
- [fauxmight](https://codeberg.org/fauxmight)
### Contributors and Historic Authors
- [pi66](https://codeberg.org/pi66)
- [6z7y](https://codeberg.org/6z7y) -- maintained `osu!` version of the `touch-input` patch
- [minego](https://codeberg.org/minego)
- [Unprex](https://github.com/Unprex)


### Changelog
- 2026-11-16 Initial creation of COMBINED touchscreen/tablet patches

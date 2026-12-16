# D01 T01 §33 rollout verification (2026-12-04)

- Expected version: `lyen 0.0.0, wiring 2`.
- WSL install (`~/astra-os/bin/installed.json`): `current.commit` = `8014b5e867ccd9667e86c5be371cb0bc61309a35`, `previous.commit` = `a662755532b4a36b4231b87c6e8a8c6e4f3ac673`, `lyen version` = `lyen 0.0.0, wiring 2`.
- Windows install (`%LOCALAPPDATA%\Lyen\installed.win.json`): `current.commit` = `8014b5e867ccd9667e86c5be371cb0bc61309a35`, `previous.commit` = `a662755532b4a36b4231b87c6e8a8c6e4f3ac673`, `lyen version` = `lyen 0.0.0, wiring 2`.
- Scanned roots: `~/astra-os`, `~/www`, `~/projects`, `/mnt/d/GitHub`, `~/cadence` (pruned recursive walk to depth 3). Rows marked `cadence-hook` / `deferred-to-s34` use `cadence inbox --hook` until `D01 T01 §34` switches Cadence back to `lyen hook claude`.
- Totals: 90 checked (77 passed, 13 deferred to §34, 0 failed).

| Project | Wired | Events | Version | Result |
|---|---|---|---|---|
| `~/astra-os/Brand` | conf+hook | SessionStart,UserPromptSubmit | `lyen 0.0.0, wiring 2` | ok |
| `~/astra-os/Browser` | conf+hook | SessionStart,UserPromptSubmit | `lyen 0.0.0, wiring 2` | ok |
| `~/astra-os/Calculator` | conf+hook | SessionStart,UserPromptSubmit | `lyen 0.0.0, wiring 2` | ok |
| `~/astra-os/Calendar` | conf+hook | SessionStart,UserPromptSubmit | `lyen 0.0.0, wiring 2` | ok |
| `~/astra-os/CharacterMap` | conf+hook | SessionStart,UserPromptSubmit | `lyen 0.0.0, wiring 2` | ok |
| `~/astra-os/Chat` | conf+hook | SessionStart,UserPromptSubmit | `lyen 0.0.0, wiring 2` | ok |
| `~/astra-os/Chess` | conf+hook | SessionStart,UserPromptSubmit | `lyen 0.0.0, wiring 2` | ok |
| `~/astra-os/Clock` | conf+hook | SessionStart,UserPromptSubmit | `lyen 0.0.0, wiring 2` | ok |
| `~/astra-os/Colophon` | conf+hook | SessionStart,UserPromptSubmit | `lyen 0.0.0, wiring 2` | ok |
| `~/astra-os/ColorPicker` | conf+hook | SessionStart,UserPromptSubmit | `lyen 0.0.0, wiring 2` | ok |
| `~/astra-os/Command` | conf+hook | SessionStart,UserPromptSubmit | `lyen 0.0.0, wiring 2` | ok |
| `~/astra-os/Compare` | conf+hook | SessionStart,UserPromptSubmit | `lyen 0.0.0, wiring 2` | ok |
| `~/astra-os/DiskMap` | conf+hook | SessionStart,UserPromptSubmit | `lyen 0.0.0, wiring 2` | ok |
| `~/astra-os/FTP` | conf+hook | SessionStart,UserPromptSubmit | `lyen 0.0.0, wiring 2` | ok |
| `~/astra-os/Fonts` | conf+hook | SessionStart,UserPromptSubmit | `lyen 0.0.0, wiring 2` | ok |
| `~/astra-os/Lyen` | conf+hook | SessionStart,UserPromptSubmit | `lyen 0.0.0, wiring 2` | ok |
| `~/astra-os/IconEditor` | conf+hook | SessionStart,UserPromptSubmit | `lyen 0.0.0, wiring 2` | ok |
| `~/astra-os/Imprint` | conf+hook | SessionStart,UserPromptSubmit | `lyen 0.0.0, wiring 2` | ok |
| `~/astra-os/Magnifier` | conf+hook | SessionStart,UserPromptSubmit | `lyen 0.0.0, wiring 2` | ok |
| `~/astra-os/Mail` | conf+hook | SessionStart,UserPromptSubmit | `lyen 0.0.0, wiring 2` | ok |
| `~/astra-os/MediaPlayer` | conf+hook | SessionStart,UserPromptSubmit | `lyen 0.0.0, wiring 2` | ok |
| `~/astra-os/Minesweeper` | conf+hook | SessionStart,UserPromptSubmit | `lyen 0.0.0, wiring 2` | ok |
| `~/astra-os/Music` | conf+hook | SessionStart,UserPromptSubmit | `lyen 0.0.0, wiring 2` | ok |
| `~/astra-os/NewsReader` | conf+hook | SessionStart,UserPromptSubmit | `lyen 0.0.0, wiring 2` | ok |
| `~/astra-os/Nibble` | conf+hook | SessionStart,UserPromptSubmit | `lyen 0.0.0, wiring 2` | ok |
| `~/astra-os/Notepad` | conf+hook | SessionStart,UserPromptSubmit | `lyen 0.0.0, wiring 2` | ok |
| `~/astra-os/OS` | conf+hook | SessionStart,UserPromptSubmit | `lyen 0.0.0, wiring 2` | ok |
| `~/astra-os/OnScreenKeyboard` | conf+hook | SessionStart,UserPromptSubmit | `lyen 0.0.0, wiring 2` | ok |
| `~/astra-os/Paint` | conf+hook | SessionStart,UserPromptSubmit | `lyen 0.0.0, wiring 2` | ok |
| `~/astra-os/Perilyenn` | conf+hook | SessionStart,UserPromptSubmit | `lyen 0.0.0, wiring 2` | ok |
| `~/astra-os/Photos` | conf+hook | SessionStart,UserPromptSubmit | `lyen 0.0.0, wiring 2` | ok |
| `~/astra-os/Plans` | conf+hook | SessionStart,UserPromptSubmit | `lyen 0.0.0, wiring 2` | ok |
| `~/astra-os/RemoteDesktop` | conf+hook | SessionStart,UserPromptSubmit | `lyen 0.0.0, wiring 2` | ok |
| `~/astra-os/Rename` | conf+hook | SessionStart,UserPromptSubmit | `lyen 0.0.0, wiring 2` | ok |
| `~/astra-os/SDK` | conf+hook | SessionStart,UserPromptSubmit | `lyen 0.0.0, wiring 2` | ok |
| `~/astra-os/SSH` | conf+hook | SessionStart,UserPromptSubmit | `lyen 0.0.0, wiring 2` | ok |
| `~/astra-os/Screensavers` | conf+hook | SessionStart,UserPromptSubmit | `lyen 0.0.0, wiring 2` | ok |
| `~/astra-os/Solitaire` | conf+hook | SessionStart,UserPromptSubmit | `lyen 0.0.0, wiring 2` | ok |
| `~/astra-os/SoundRecorder` | conf+hook | SessionStart,UserPromptSubmit | `lyen 0.0.0, wiring 2` | ok |
| `~/astra-os/StickyNotes` | conf+hook | SessionStart,UserPromptSubmit | `lyen 0.0.0, wiring 2` | ok |
| `~/astra-os/Stillframe` | conf+hook | SessionStart,UserPromptSubmit | `lyen 0.0.0, wiring 2` | ok |
| `~/astra-os/Sudoku` | conf+hook | SessionStart,UserPromptSubmit | `lyen 0.0.0, wiring 2` | ok |
| `~/astra-os/Weather` | conf+hook | SessionStart,UserPromptSubmit | `lyen 0.0.0, wiring 2` | ok |
| `~/astra-os/WordPad` | conf+hook | SessionStart,UserPromptSubmit | `lyen 0.0.0, wiring 2` | ok |
| `~/astra-os/Zip` | conf+hook | SessionStart,UserPromptSubmit | `lyen 0.0.0, wiring 2` | ok |
| `~/astra-os/Astra-OS-lane-1` | conf+hook | SessionStart,UserPromptSubmit | `lyen 0.0.0, wiring 2` | ok |
| `~/astra-os/Astra-OS-lane-2` | conf+hook | SessionStart,UserPromptSubmit | `lyen 0.0.0, wiring 2` | ok |
| `~/astra-os/Astra-OS-lane-3` | conf+hook | SessionStart,UserPromptSubmit | `lyen 0.0.0, wiring 2` | ok |
| `~/www/drjrbeneke-com` | conf+hook | UserPromptSubmit,SessionStart | `lyen 0.0.0, wiring 2` | ok |
| `~/www/gluonwp-com` | conf+hook | UserPromptSubmit,SessionStart | `lyen 0.0.0, wiring 2` | ok |
| `~/www/jmrgroup-coza` | conf+hook | UserPromptSubmit,SessionStart | `lyen 0.0.0, wiring 2` | ok |
| `~/www/D-K-oss` | conf+hook | UserPromptSubmit,SessionStart | `lyen 0.0.0, wiring 2` | ok |
| `~/www/D-K-oss-com` | conf+hook | UserPromptSubmit,SessionStart | `lyen 0.0.0, wiring 2` | ok |
| `~/www/D-K-oss-com` | conf+hook | SessionStart,UserPromptSubmit | `lyen 0.0.0, wiring 2` | ok |
| `~/projects/RasterFold` | conf+hook | UserPromptSubmit,SessionStart | `lyen 0.0.0, wiring 2` | ok |
| `~/projects/isitlegit` | conf+hook | UserPromptSubmit,SessionStart | `lyen 0.0.0, wiring 2` | ok |
| `~/projects/jmr-online` | conf+hook | UserPromptSubmit,SessionStart | `lyen 0.0.0, wiring 2` | ok |
| `~/projects/mailmark` | conf+hook | SessionStart,UserPromptSubmit | `lyen 0.0.0, wiring 2` | ok |
| `~/projects/officium` | conf+hook | SessionStart,UserPromptSubmit | `lyen 0.0.0, wiring 2` | ok |
| `~/projects/securebin` | conf+hook | SessionStart,UserPromptSubmit | `lyen 0.0.0, wiring 2` | ok |
| `~/projects/systific` | conf+hook | SessionStart,UserPromptSubmit | `lyen 0.0.0, wiring 2` | ok |
| `/mnt/d/GitHub/Berth` | conf+hook | UserPromptSubmit,SessionStart | `lyen 0.0.0, wiring 2` | ok |
| `/mnt/d/GitHub/Bosun` | conf+hook | UserPromptSubmit,SessionStart | `lyen 0.0.0, wiring 2` | ok |
| `/mnt/d/GitHub/Conclave-SDK` | conf+hook | UserPromptSubmit,SessionStart | `lyen 0.0.0, wiring 2` | ok |
| `/mnt/d/GitHub/Gemail` | conf+hook | UserPromptSubmit,SessionStart | `lyen 0.0.0, wiring 2` | ok |
| `/mnt/d/GitHub/Isotone` | conf+hook | SessionStart,UserPromptSubmit | `lyen 0.0.0, wiring 2` | ok |
| `/mnt/d/GitHub/Merchant` | conf+hook | UserPromptSubmit,SessionStart | `lyen 0.0.0, wiring 2` | ok |
| `/mnt/d/GitHub/Notepad3` | conf+hook | SessionStart,UserPromptSubmit | `lyen 0.0.0, wiring 2` | ok |
| `/mnt/d/GitHub/Office` | conf+hook | SessionStart,UserPromptSubmit | `lyen 0.0.0, wiring 2` | ok |
| `/mnt/d/GitHub/Recto` | conf+hook | SessionStart,UserPromptSubmit | `lyen 0.0.0, wiring 2` | ok |
| `/mnt/d/GitHub/Resolute` | conf+hook | UserPromptSubmit,SessionStart | `lyen 0.0.0, wiring 2` | ok |
| `/mnt/d/GitHub/Resolute-SDK` | conf+hook | UserPromptSubmit,SessionStart | `lyen 0.0.0, wiring 2` | ok |
| `/mnt/d/GitHub/ScratchPad` | conf+hook | SessionStart,UserPromptSubmit | `lyen 0.0.0, wiring 2` | ok |
| `/mnt/d/GitHub/Strata` | conf+hook | UserPromptSubmit,SessionStart | `lyen 0.0.0, wiring 2` | ok |
| `/mnt/d/GitHub/Updates` | conf+hook | UserPromptSubmit,SessionStart | `lyen 0.0.0, wiring 2` | ok |
| `/mnt/d/GitHub/Voxel` | conf+hook | UserPromptSubmit,SessionStart | `lyen 0.0.0, wiring 2` | ok |
| `/mnt/d/GitHub/Wobble` | conf+hook | UserPromptSubmit,SessionStart | `lyen 0.0.0, wiring 2` | ok |
| `~/cadence/agents/charlotte-reed` | cadence-hook | SessionStart,UserPromptSubmit | `null` | deferred-to-s34 |
| `~/cadence/agents/chloe-adams` | cadence-hook | SessionStart,UserPromptSubmit | `null` | deferred-to-s34 |
| `~/cadence/agents/emma-collins` | cadence-hook | SessionStart,UserPromptSubmit | `null` | deferred-to-s34 |
| `~/cadence/agents/ethan-walker` | cadence-hook | SessionStart,UserPromptSubmit | `null` | deferred-to-s34 |
| `~/cadence/agents/james-carter` | cadence-hook | SessionStart,UserPromptSubmit | `null` | deferred-to-s34 |
| `~/cadence/agents/lerato-mokoena` | cadence-hook | SessionStart,UserPromptSubmit | `null` | deferred-to-s34 |
| `~/cadence/agents/marcus-steyn` | cadence-hook | SessionStart,UserPromptSubmit | `null` | deferred-to-s34 |
| `~/cadence/agents/nadia-khumalo` | cadence-hook | SessionStart,UserPromptSubmit | `null` | deferred-to-s34 |
| `~/cadence/agents/oliver-grant` | cadence-hook | SessionStart,UserPromptSubmit | `null` | deferred-to-s34 |
| `~/cadence/agents/pieter-van-wyk` | cadence-hook | SessionStart,UserPromptSubmit | `null` | deferred-to-s34 |
| `~/cadence/agents/ryan-cooper` | cadence-hook | SessionStart,UserPromptSubmit | `null` | deferred-to-s34 |
| `~/cadence/agents/sipho-dlamini` | cadence-hook | SessionStart,UserPromptSubmit | `null` | deferred-to-s34 |
| `~/cadence/agents/zara-patel` | cadence-hook | SessionStart,UserPromptSubmit | `null` | deferred-to-s34 |

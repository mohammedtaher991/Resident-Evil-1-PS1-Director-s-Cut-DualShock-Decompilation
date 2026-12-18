# Resident-Evil-1-PS1-Director-s-Cut-DualShock-Decompilation
Ghidra scripts + readable decompiled C for **Resident Evil Director's Cut DualShock**
(PS1 NTSC-U, `SLUS_007.47`), made for modders.

This decomp is made for people who want to mod Resident Evil 1 Director's Cut DualShock from PS1 to understand how it works and to make mods.

> **Note:** not every function is renamed — low-confidence ones are left as-is.
> This decomp was produced with OpenCode (DeepSeek V4.1 Flash); corrections and contributions are welcome.
> I heared just now that Megan Grass already made a decomp for DualShock version just like this repo, but here's the link if you want to check.
> [bio1-ds](https://github.com/MeganGrass/bio1-ds)

Reference used: [resident-evil-pc-decomp](https://github.com/ecruells/resident-evil-pc-decomp)

## What's in the repo
- `Release/` – Ghidra scripts (`*.java`), `re1_decomp.ini`, detailed README
- `src/` – split decompiled C (game, marni engine, system, video)
- `SLUS_007.47_v3.c` – single raw export
- Index CSVs (`SLUS_007.47_function_index_enriched.csv`, `STAGE*_index.csv`, `*_starts.txt`) are in **[Releases](https://github.com/mohammedtaher991/Resident-Evil-1-PS1-Director-s-Cut-DualShock-Decompilation/releases)**, not in the repo.

## Quick start
1. Download the latest **[Release](https://github.com/mohammedtaher991/Resident-Evil-1-PS1-Director-s-Cut-DualShock-Decompilation/releases)** zip and unzip it.
2. Copy the `.java` files and `re1_decomp.ini` into `<ghidra>/ghidra_scripts`, edit paths in the ini.
3. Import `SLUS_007.47` into Ghidra, run auto-analysis, then run `ApplyFunctionIndex.java`.
4. Run `ExportDecompiledC.java` to get the readable C.

Full instructions, stage-overlay workflow and troubleshooting: inside the [Release](https://github.com/mohammedtaher991/Resident-Evil-1-PS1-Director-s-Cut-DualShock-Decompilation/releases) zip (README.md).

# FAQ

1. Will this decomp have recomp for PC?

No. I'm not interested in doing it, especially when the PC decomp already exists.

2. What is this decomp for?

I made this decomp to make the functions readable in Ghidra you can directly mod the hardcoded file and you know what you're doing.

3. Why did you pick Director's Cut DualShock specifically?

Because I noticed that's the one most modders pick, so I decided to.

4. Will you do it same for normal Director's Cut and original version of PS1?

Normal Director's Cut, no, for the original US version I do plan for that later.

## Credits
Scripts and index by **Mohammed Taher**.

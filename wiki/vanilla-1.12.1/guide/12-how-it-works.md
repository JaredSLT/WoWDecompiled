# How it works

This page is a reading order. It is not a new specification. Open the linked page for behavior. Do not treat a sentence here as a measurement the other pages do not already hold.

Start with [How to read this client](00-read-this.md). The executable is WoW.exe 1.12.1.5875.

## What the record is

Every one of the 38670 functions has a decompiled listing and a catalog row. The rows are the [Module map](../modules/README.md). Instruction bytes outside functions are 0. That is decompilation coverage, not recovered source.

Listings under ghidra/decompiled are not compilable source. src/ is the place compilable C will go. What builds today is the WDBC container, the eight-slot locale field, the C3Vector container, the absolute-dimension divide, the attack-interval scale, the list sentinel, the hash-size clamp, the update-mask and explored-zone tests, the movement flag setters, the frame-parent walk, and the swing-lag gap. That is not a game client.

The town-loop checklist is specified. It is [Writing a replacement](../replacement.md). The same order, for a reader of this guide, is [Build from this](11-build-from-this.md). Source reconstruction is not closed.

Descriptors that are not function rows are the [Catalog](../catalog/README.md).

## Reading order

Read these in order. A later lab note is not a second spec.

### Boot

The chapter is [Boot](01-boot.md). The measurement page is [Boot](../boot.md).

### Files and WDBC

The chapter is [Files](03-files.md). It cites [Archives and files](../archives.md), [File layouts](../formats.md), and [Databases](../databases.md). The WDBC check is the databases page.

### Login

The chapter is [Login](04-login.md). It cites [Network boundary](../network.md) and [Protocol](../protocol.md).

Signature checks, an addon CRC, and Warden traffic exist. This page does not say how to build a signature, how to produce a CRC, or how to answer a scan. The later notes are [Signature checks](../re6-sign.md), [Addon CRC](../re6-addon.md), and [Warden world traffic](../re6-warden.md). Read them as notes, not as steps.

### World entry

The chapter is [World](05-world.md). The measurement page is [World and models](../world.md).

### Movement

Stay with [World](05-world.md), then read [More movement](../movement.md). The local step is [Simulation](../simulation.md).

### Spells

The chapter is [Combat](06-combat.md). The measurement page is [Combat, loot, and death](../combat.md). A later note is [Spell effects](../re7-spell.md). The town checklist beside that combat path is [Town](../town.md).

### UI and the frame

The frame chapter is [Frame](02-frame.md). The measurement page is [Frame loop](../loop.md). The UI chapter is [UI](07-ui.md). The measurement page is [UI](../ui.md), and the script surface that chapter cites includes [Script contract](../ui-script.md).

### What is still unknown

Read [What is still missing](../gaps.md).

## Still open

Source reconstruction is not closed. Still open: types, unrederived packet bodies, unnamed fields, Maiev.mod, and withheld shader program text. Shader program text is not copied here.

Most packet layouts come from public 1.12 notes checked where this install could be measured. That provenance, and what was not re-derived, is [What is still missing](../gaps.md).

Fourth-pass, fifth-pass, and sixth-pass pages in the [Vanilla 1.12.1.5875](../README.md) index are later lab notes. They do not close the open list above.

# Sound

The measurement page is [Sound](../sound.md).

Sound::Initialize at 0x007a4330 starts FMOD 3.75 during startup, after the archives are open. Streams are files in the sound and speech archives, not a separate package format. speech2 is optional and is removed when startup disables optional speech.

Zone music follows the zone-music table. The active id is compared with the id last stored. ZoneMusic_SwitchOrFadeB06d3c is the live name of the function that fades or stops the current stream when that id changes, then starts the new one. The halves of a zone-music record at base +0x18 and base +0x1c have no name in the image.

UI clicks and spell sounds are rows in the sound lookup tables. The path strings and the preference clamps are on the sound and format pages. A replacement that can play one archive stream and one UI sample has the bootstrap. The full table set is the databases chapter.

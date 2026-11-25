# Combat

The measurement pages are [Combat](../combat.md) and the combat sections of the protocol and update-field pages.

The client sends a cast. Opcode 0x012E on this build has no cast-count byte. The server decides the result. The client predicts movement and plays the swing or cast animation. It does not decide a hit.

Auras live at UNIT_FIELD_AURA. Death, for the checks that were read, is health at unit field 0x16 becoming 0. Loot, gossip, vendors, quests, and trainers are the town loop on [Town](../town.md). Those flows are specified far enough to play a town. They are not every later service.

Combat log lines and spell visuals come from the spell tables and from the strings the handlers already name. Extra combat-rating slots past PLAYER_FIELD_COMBAT_RATING_1 have no name in the image. Readers of those bytes are recorded by offset. A replacement copies the bytes and does not name them.

Spell effect names that the image does contain, including ABSORB, RESIST, and DAMAGE, are on the spell measurement page. The table those names come from is 0x00862920.

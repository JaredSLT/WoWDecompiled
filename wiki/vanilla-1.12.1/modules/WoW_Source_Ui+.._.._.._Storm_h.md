# WoW_Source_Ui+.._.._.._Storm_h

Generated from `ghidra/symbols.json`. Do not edit.

| Address | Name | Size | Summary |
|---|---|---:|---|
| `0x004a27f0` | `PROFANITYCHECK::Free` | 131 | Frees a PROFANITYCHECK node and returns nothing: it frees the pointer at +0x1c, frees the pointer at +0x14, unlinks the list at +0xc through PROFANITYCHECK_UnlinkNode, unlinks this node through PROFANITYCHECK_NextLinkRaw, and frees the node with the PROFANITYCHECK tag, with no separate error return. |
| `0x004a2a00` | `SPAMCHECK::Free` | 131 | Frees a SPAMCHECK node and returns nothing: it frees the pointer at +0x1c, frees the pointer at +0x14, unlinks the list at +0xc through SPAMCHECK_UnlinkNode, unlinks this node through SPAMCHECK_NextLinkRaw, and frees the node with the SPAMCHECK tag, with no separate error return. |
| `0x004b6f70` | `ParseBindingXml` | 1297 | Returns 0 after the caller reports Couldn't open %s when SFile2_LoadFile fails or Couldn't parse XML in %s when XMLTree_Parse fails; otherwise it walks Binding nodes, reports unknown, nameless, scriptless, duplicate, and non-windows nodes, inserts HEADER_%s and binding rows, and returns 1. |

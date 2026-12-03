# Layouts

These rows are displacements found in tagged functions, not recovered class layouts. A row exists only for an RTTI descriptor that the class map shows with at least one function reference. An offset is recorded only when a referenced listing loads or stores a constant displacement on the parameter whose buffer that tag allocates or frees. A size is recorded only when that listing passes a constant size to an allocator or multiplies an index by a constant stride. If two listings disagree about an offset, the offset is omitted and marked conflict. A pointer run in a listing is not a vtable.

Descriptors considered: 199. Rows with at least one field: 157. Rows with no field: 42. Offsets omitted as conflicts: 0. Listings skipped: 0.

A function can push a type name while its parameter is a larger object that contains that type. Offsets from that function are displacements in the function, not a proof that every offset belongs to the named type. For NTempest::C3Vector, the free function only uses the storage pointer at +0x8, and the grow and assign functions size that buffer by 0xc. Offsets such as +0x38 and +0x2b0 come from other functions that push the same name.

| Address | Readable | Functions | Fields | Conflicts |
|---|---|---:|---|---|
| 0x0082f0cc | DYNAMICELEMENTVERT | 1 | +0x0 capacity; +0x4 count; +0x8 storage pointer size 0x18; +0xc at_0xc | (none) |
| 0x0082f0f0 | CLoadingScreenShipInfo<TaxiPathNodeRec>::PATHINFO | 2 | +0x0 capacity; +0x4 count; +0x8 storage pointer size 0x10; +0xc at_0xc | (none) |
| 0x0082f138 | CLoadingScreenShipInfo<TaxiPathNodeRec>::LOADINGSCREENTAXIPATHINFO | 1 | (none) | (none) |
| 0x0082f228 | NTempest::C3Vector | 5 | +0x0 capacity; +0x4 count; +0x8 storage pointer size 0xc; +0xc at_0xc; +0x38 count; +0x3c storage pointer; +0x2b0 capacity; +0x2b4 at_0x2b4; +0x2b8 storage pointer size 0xc; +0x2bc at_0x2bc; +0x2c0 at_0x2c0 | (none) |
| 0x00832a50 | TSExplicitList<PrefetchNode> | 2 | +0x0 capacity; +0x4 count; +0x8 storage pointer size 0xc; +0xc at_0xc | (none) |
| 0x00832a8c | TSExplicitList<UncachableNode> | 1 | +0x0 capacity; +0x4 count; +0x8 storage pointer size 0xc | (none) |
| 0x00832c68 | TSExplicitList<CStringRep> | 2 | +0x0 capacity; +0x4 count; +0x8 storage pointer size 0xc; +0xc at_0xc | (none) |
| 0x00832dc0 | EvtMessage | 1 | (none) | (none) |
| 0x00832e80 | EventReg::EVENTCALLBACKREG | 2 | (none) | (none) |
| 0x00832ef4 | TSExplicitList<EventReg> | 2 | +0x0 capacity; +0x4 count; +0x8 storage pointer size 0xc; +0xc at_0xc | (none) |
| 0x0083338c | OsIMECandidate | 1 | +0x8 storage pointer | (none) |
| 0x00834628 | tagACCEL | 1 | +0x0 capacity; +0x4 count; +0x8 storage pointer size 0x6 | (none) |
| 0x00834a2c | OsNet::NETSELSOCKPTR | 3 | +0x8 storage pointer; +0x2c at_0x2c; +0x30 storage pointer | (none) |
| 0x00834ac8 | OsNet::LOOPCONN::INPUT | 2 | +0x7c storage pointer | (none) |
| 0x00834b64 | OsNet::OUTPUT | 2 | +0x6c at_0x6c; +0x70 storage pointer; +0x74 at_0x74; +0x78 storage pointer; +0x80 at_0x80 | (none) |
| 0x00834bd0 | TSExplicitList<OsNet::NETSELSOCKPTR> | 2 | +0x0 capacity; +0x4 count; +0x8 storage pointer size 0xc; +0xc at_0xc | (none) |
| 0x00834c14 | OsNet::NETCONNECT | 1 | +0x0 at_0x0; +0x8 at_0x8; +0xc at_0xc; +0x14 at_0x14 | (none) |
| 0x00835108 | ProfileInternal::STRINGBLOCK | 1 | +0x38 storage pointer | (none) |
| 0x008351b8 | TSExplicitList<ProfileInternal::KEYVALUE> | 2 | +0x0 capacity; +0x4 count; +0x8 storage pointer size 0xc; +0xc at_0xc | (none) |
| 0x00835200 | TSExplicitList<ProfileInternal::SECTION> | 2 | +0x0 capacity; +0x4 count; +0x8 storage pointer size 0xc; +0xc at_0xc | (none) |
| 0x008354c8 | CTextureHash | 1 | +0x2c at_0x2c; +0x30 storage pointer | (none) |
| 0x0083551c | CGxTexCache | 2 | (none) | (none) |
| 0x008355a0 | CMipBitsCache | 1 | (none) | (none) |
| 0x008358cc | TSExplicitList<CTextureHash> | 1 | +0x0 capacity; +0x4 count; +0x8 storage pointer size 0xc | (none) |
| 0x0083596c | TSExplicitList<FONTHASHOBJ> | 2 | +0x0 capacity; +0x4 count; +0x8 storage pointer size 0xc; +0xc at_0xc | (none) |
| 0x008359cc | FONTHASHOBJ | 1 | +0x0 at_0x0 | (none) |
| 0x00835aa8 | TSExplicitList<FOOTSTEPSNDCACHE> | 2 | +0x0 capacity; +0x4 count; +0x8 storage pointer size 0xc; +0xc at_0xc | (none) |
| 0x00835b04 | TEXTEMOTELOOKUP | 1 | (none) | (none) |
| 0x008361e8 | REVERBINFO | 1 | +0x8 storage pointer | (none) |
| 0x00836224 | TSExplicitList<UISOUNDLOOKUP> | 1 | +0x0 capacity; +0x4 count; +0x8 storage pointer size 0xc | (none) |
| 0x00836260 | IMPACTSOUNDARRAY | 1 | +0x0 capacity; +0x4 count; +0x8 storage pointer size 0xa0 | (none) |
| 0x00836280 | TSExplicitList<SHEATHSOUNDHASH> | 2 | +0x0 capacity; +0x4 count; +0x8 storage pointer size 0xc; +0xc at_0xc | (none) |
| 0x00836320 | SOUNDDEFINITION | 1 | (none) | (none) |
| 0x00836370 | TSExplicitList<FileNameBufferIndex::STRINGENTRY> | 2 | +0x0 capacity; +0x4 count; +0x8 storage pointer size 0xc; +0xc at_0xc | (none) |
| 0x008365b0 | CObjectHeapList | 1 | +0x0 capacity; +0x4 count; +0x8 storage pointer size 0x6c | (none) |
| 0x008365d0 | CObjectHeap | 1 | +0x0 capacity; +0x4 count; +0x8 storage pointer size 0xc; +0xc at_0xc | (none) |
| 0x00836910 | CMirrorHandler | 2 | (none) | (none) |
| 0x00836ac4 | CGObject_C | 1 | +0x0 at_0x0 | (none) |
| 0x00836ae0 | TSExplicitList<CGObject_C> | 2 | +0x0 capacity; +0x4 count; +0x8 storage pointer size 0xc; +0xc at_0xc | (none) |
| 0x00837394 | REALM_INFO | 5 | +0x0 capacity; +0x4 count; +0x8 storage pointer size 0x134; +0xc storage pointer | (none) |
| 0x008383f4 | DictionaryRecord | 2 | +0x8 storage pointer | (none) |
| 0x008386cc | CharacterSelectionDisplay | 2 | +0x0 at_0x0; +0x4 count; +0x8 storage pointer size 0x120 | (none) |
| 0x00838eb4 | TSExplicitList<CACHEENTRY> | 2 | +0x0 capacity; +0x4 count; +0x8 storage pointer size 0xc; +0xc at_0xc | (none) |
| 0x00838f2c | CACHEENTRY | 1 | +0x4 at_0x4; +0x8 at_0x8; +0x18 at_0x18; +0x38 at_0x38 | (none) |
| 0x0083dbfc | TSFixedArray | 1 | +0x0 at_0x0; +0x4 count; +0x8 storage pointer size 0xc | (none) |
| 0x0083dcc8 | CModelRecord | 1 | +0x31c storage pointer; +0x324 at_0x324; +0x328 storage pointer; +0x334 storage pointer | (none) |
| 0x0083f510 | TSExplicitList<SAVEDVARIABLE> | 1 | +0x0 capacity; +0x4 count; +0x8 storage pointer size 0xc | (none) |
| 0x00842984 | CGxMonitorMode | 2 | +0x8 storage pointer | (none) |
| 0x00844200 | ChatChannel | 1 | +0x0 capacity; +0x4 count; +0x8 storage pointer size 0xa0 | (none) |
| 0x0084423c | ChatColorInfo | 2 | +0x0 capacity; +0x4 count; +0x8 storage pointer size 0x43; +0xc at_0xc | (none) |
| 0x00844258 | RaidInstanceInfo | 1 | +0x0 capacity; +0x4 count; +0x8 storage pointer size 0xc; +0xc at_0xc | (none) |
| 0x00844278 | TSExplicitList<WORDLIST> | 2 | +0x0 capacity; +0x4 count; +0x8 storage pointer size 0xc; +0xc at_0xc | (none) |
| 0x008442b0 | TSExplicitList<PROFANITYCHECK> | 1 | +0x0 capacity; +0x4 count; +0x8 storage pointer size 0xc | (none) |
| 0x008442f0 | TSExplicitList<SPAMCHECK> | 2 | +0x0 capacity; +0x4 count; +0x8 storage pointer size 0xc; +0xc at_0xc | (none) |
| 0x00844364 | PENDINGCHAT | 1 | (none) | (none) |
| 0x00844818 | PENDINGTEXTEMOTE | 1 | (none) | (none) |
| 0x00844968 | regex_t | 3 | +0x8 storage pointer | (none) |
| 0x0084532c | WorldMapContinentInfo | 1 | +0x4 count; +0x8 storage pointer | (none) |
| 0x00845350 | WorldMapLandmarkInfo | 2 | +0x0 capacity; +0x4 count; +0x8 storage pointer size 0x14; +0xc at_0xc | (none) |
| 0x0084653c | CSimpleFontString | 1 | (none) | (none) |
| 0x00846580 | CSimpleTexture | 3 | (none) | (none) |
| 0x00846858 | CombatFeedbackSpell | 1 | (none) | (none) |
| 0x00846b78 | TUTORIALTIMER | 2 | (none) | (none) |
| 0x0084717c | TSExplicitList<KEYCOMMAND> | 1 | +0x0 capacity; +0x4 count; +0x8 storage pointer size 0xc | (none) |
| 0x00847204 | TSExplicitList<KEYBINDING> | 1 | +0x0 capacity; +0x4 count; +0x8 storage pointer size 0xc | (none) |
| 0x00847850 | PetAction | 2 | +0x0 capacity; +0x4 count; +0x8 storage pointer size 0x4 | (none) |
| 0x00847f40 | TSExplicitList<FrameScriptObject_Variable> | 1 | +0x0 capacity; +0x4 count; +0x8 storage pointer size 0xc | (none) |
| 0x0084844c | TSExplicitList<WORLDSTATE> | 2 | +0x0 capacity; +0x4 count; +0x8 storage pointer size 0xc; +0xc at_0xc | (none) |
| 0x0084a21c | PlayerForcedReaction | 1 | (none) | (none) |
| 0x0084aef8 | TSExplicitList<TAXIPATHNODESCLIENT> | 2 | +0x0 capacity; +0x4 count; +0x8 storage pointer size 0xc; +0xc at_0xc | (none) |
| 0x0084af3c | TAXILINE | 1 | +0x8 storage pointer | (none) |
| 0x0084af54 | TAXIROUTELINE | 2 | +0x0 capacity; +0x4 count; +0x8 storage pointer size 0x18; +0xc at_0xc | (none) |
| 0x0084ca78 | TSExplicitList<MACRONODE> | 2 | +0x0 capacity; +0x4 count; +0x8 storage pointer size 0xc; +0xc at_0xc | (none) |
| 0x0084cf68 | PetitionSignerInfo | 1 | (none) | (none) |
| 0x0084f094 | NTempest::CImVector | 4 | +0x0 capacity; +0x4 count; +0x8 storage pointer size 0x4; +0x2870 at_0x2870; +0x2874 at_0x2874; +0x2878 storage pointer; +0x3a24 storage pointer | (none) |
| 0x0084f434 | BFSNODE | 1 | (none) | (none) |
| 0x00850054 | NTempest::CFacet | 2 | +0x0 capacity; +0x4 count; +0x8 storage pointer size 0x34; +0xc at_0xc | (none) |
| 0x008536ec | TSExplicitList<UIADDON> | 1 | +0x0 capacity; +0x4 count; +0x8 storage pointer size 0xc | (none) |
| 0x00853ab8 | TSExplicitList<ADDONSTATE> | 2 | +0x0 capacity; +0x4 count; +0x8 storage pointer size 0xc; +0xc at_0xc | (none) |
| 0x00853b44 | TSExplicitList<UIADDON::METADATA> | 2 | +0x0 capacity; +0x4 count; +0x8 storage pointer size 0xc; +0xc at_0xc | (none) |
| 0x00853e4c | TSExplicitList<PLAYERPORTRAIT> | 2 | +0x0 capacity; +0x4 count; +0x8 storage pointer size 0xc; +0xc at_0xc | (none) |
| 0x00853e8c | TSExplicitList<UNITPORTRAIT> | 2 | +0x0 capacity; +0x4 count; +0x8 storage pointer size 0xc; +0xc at_0xc | (none) |
| 0x00853ec8 | TSExplicitList<ITEMPORTRAIT> | 2 | +0x0 capacity; +0x4 count; +0x8 storage pointer size 0xc; +0xc at_0xc | (none) |
| 0x00855670 | NETCLIENTNODE | 1 | (none) | (none) |
| 0x00855780 | NETEVENTQUEUENODE | 1 | (none) | (none) |
| 0x00855a60 | DBCACHECALLBACK | 12 | (none) | (none) |
| 0x00855aa0 | TSExplicitList<DBCache<CreatureStats_C>::DBCACHEHASH> | 2 | +0x0 capacity; +0x4 count; +0x8 storage pointer size 0xc; +0xc at_0xc | (none) |
| 0x00855c10 | TSExplicitList<DBCache<GameObjectStats_C>::DBCACHEHASH> | 2 | +0x0 capacity; +0x4 count; +0x8 storage pointer size 0xc; +0xc at_0xc | (none) |
| 0x00855cd8 | TSExplicitList<DBCache<ItemName_C>::DBCACHEHASH> | 2 | +0x0 capacity; +0x4 count; +0x8 storage pointer size 0xc; +0xc at_0xc | (none) |
| 0x00855da0 | TSExplicitList<DBCache<ItemStats_C>::DBCACHEHASH> | 2 | +0x0 capacity; +0x4 count; +0x8 storage pointer size 0xc; +0xc at_0xc | (none) |
| 0x00855e60 | TSExplicitList<DBCache<NPCText>::DBCACHEHASH> | 2 | +0x0 capacity; +0x4 count; +0x8 storage pointer size 0xc; +0xc at_0xc | (none) |
| 0x00855f08 | TSExplicitList<DBCache<NameCache>::DBCACHEHASH> | 2 | +0x0 capacity; +0x4 count; +0x8 storage pointer size 0xc; +0xc at_0xc | (none) |
| 0x00855fb8 | TSExplicitList<DBCache<GuildStats_C>::DBCACHEHASH> | 2 | +0x0 capacity; +0x4 count; +0x8 storage pointer size 0xc; +0xc at_0xc | (none) |
| 0x00856068 | TSExplicitList<DBCache<QuestCache>::DBCACHEHASH> | 2 | +0x0 capacity; +0x4 count; +0x8 storage pointer size 0xc; +0xc at_0xc | (none) |
| 0x00856118 | TSExplicitList<DBCache<PageTextCache_C>::DBCACHEHASH> | 2 | +0x0 capacity; +0x4 count; +0x8 storage pointer size 0xc; +0xc at_0xc | (none) |
| 0x008561c8 | TSExplicitList<DBCache<PetNameCache>::DBCACHEHASH> | 2 | +0x0 capacity; +0x4 count; +0x8 storage pointer size 0xc; +0xc at_0xc | (none) |
| 0x00856278 | TSExplicitList<DBCache<CGPetition>::DBCACHEHASH> | 2 | +0x0 capacity; +0x4 count; +0x8 storage pointer size 0xc; +0xc at_0xc | (none) |
| 0x00856328 | TSExplicitList<DBCache<ItemTextCache_C>::DBCACHEHASH> | 2 | +0x0 capacity; +0x4 count; +0x8 storage pointer size 0xc; +0xc at_0xc | (none) |
| 0x008563e0 | TSExplicitList<DBCache<WardenCachedModule, CWardenKey, 2>::DBCACHEHASH> | 2 | +0x0 capacity; +0x4 count; +0x8 storage pointer size 0xc; +0xc at_0xc | (none) |
| 0x0085ab40 | NTempest::C2Vector | 3 | +0x0 capacity; +0x4 at_0x4; +0x8 storage pointer size 0x8 | (none) |
| 0x0085aca0 | TSExplicitList<CGxDeviceOpenGl::FRAMEBUFFEROBJECT> | 2 | +0x0 capacity; +0x4 count; +0x8 storage pointer size 0xc; +0xc at_0xc | (none) |
| 0x0085b080 | TSExplicitList<CGxShader> | 1 | +0x0 capacity; +0x4 count; +0x8 storage pointer size 0xc | (none) |
| 0x0085b0b8 | CGxShaderParam | 2 | +0x3c at_0x3c; +0x40 storage pointer; +0x48 at_0x48; +0x4c storage pointer | (none) |
| 0x0085b0d8 | CGxDeviceD3d::GxVertexDecl | 1 | +0x39e8 storage pointer | (none) |
| 0x0085d69c | Grunt::CdKey::Info | 2 | (none) | (none) |
| 0x0085e06c | CHARACTER_INFO | 2 | +0x0 capacity; +0x4 count; +0x8 storage pointer size 0x110; +0x1ae0 at_0x1ae0; +0x1ae4 at_0x1ae4; +0x1ae8 storage pointer | (none) |
| 0x0085f39c | AddressListNode | 1 | +0x4 at_0x4; +0x8 storage pointer; +0x10 at_0x10 | (none) |
| 0x0085f420 | CLightList | 2 | +0x20 at_0x20; +0x2c at_0x2c; +0x30 storage pointer | (none) |
| 0x0085f470 | CGxuLight | 1 | (none) | (none) |
| 0x0085f488 | TSExplicitList<CLightList> | 2 | +0x0 capacity; +0x4 count; +0x8 storage pointer size 0xc; +0xc at_0xc | (none) |
| 0x0085f52c | CGxStringBatch | 1 | (none) | (none) |
| 0x0085f5b8 | TSExplicitList<BATCHEDRENDERFONTDESC> | 1 | +0x0 capacity; +0x4 count; +0x8 storage pointer size 0xc | (none) |
| 0x0085f66c | CHARCODEDESC | 1 | +0x1c at_0x1c; +0x30 at_0x30; +0x34 at_0x34; +0x48 at_0x48 | (none) |
| 0x0085f688 | VERT | 1 | +0x8 storage pointer | (none) |
| 0x0085f740 | TEXTURECACHEROW | 2 | +0x4 count; +0x8 storage pointer; +0xc capacity; +0x10 count; +0x14 storage pointer size 0x10 | (none) |
| 0x0085f760 | TSExplicitList<CHARCODEDESC> | 1 | +0x0 capacity; +0x4 count; +0x8 storage pointer size 0xc | (none) |
| 0x0085f7b4 | TSExplicitList<KERNNODE> | 1 | +0x0 capacity; +0x4 count; +0x8 storage pointer size 0xc | (none) |
| 0x0085f828 | GRADIENTINFO | 1 | +0x94 storage pointer | (none) |
| 0x0085f844 | GXUFONTHYPERLINKINFO | 1 | +0x8 storage pointer | (none) |
| 0x0085f868 | TSExplicitList<FACEDATA> | 2 | +0x0 capacity; +0x4 count; +0x8 storage pointer size 0xc; +0xc at_0xc | (none) |
| 0x0085f8a8 | FACEDATA | 1 | +0x0 at_0x0 | (none) |
| 0x0085fb7c | TSExplicitList<INVENTORYART> | 1 | +0x0 capacity; +0x4 count; +0x8 storage pointer size 0xc | (none) |
| 0x00860144 | InitialSpellStruct | 3 | +0x0 capacity; +0x4 count; +0x8 storage pointer size 0x4 | (none) |
| 0x008602a0 | ITEMSWAP | 1 | (none) | (none) |
| 0x00860740 | TSExplicitList<TRADESKILLLINE> | 2 | +0x0 capacity; +0x4 count; +0x8 storage pointer size 0xc; +0xc at_0xc | (none) |
| 0x008607a0 | TSExplicitList<PROFICIENCYSPELL> | 1 | +0x0 capacity; +0x4 count; +0x8 storage pointer size 0xc | (none) |
| 0x008608f8 | ShipPath<WowClientDB<TaxiPathNodeRec>>::Leg | 1 | +0x0 capacity; +0x4 count; +0x8 storage pointer size 0x4c | (none) |
| 0x008609c8 | ShipPath<WowClientDB<TaxiPathNodeRec>>::Segment | 2 | +0x0 capacity; +0x4 count; +0x8 storage pointer size 0xc; +0xc at_0xc | (none) |
| 0x008613dc | CPlayerMoveEvent | 1 | (none) | (none) |
| 0x00862d08 | GENERICITEMCACHEDESC | 1 | (none) | (none) |
| 0x0086511c | TSExplicitList<CVar> | 1 | +0x0 capacity; +0x4 count; +0x8 storage pointer size 0xc | (none) |
| 0x0086548c | TSExplicitList<CONSOLECOMMAND> | 1 | +0x0 capacity; +0x4 count; +0x8 storage pointer size 0xc | (none) |
| 0x00865978 | TSExplicitList<TIMESTAMPSTRUCT> | 1 | +0x0 capacity; +0x4 count; +0x8 storage pointer size 0xc | (none) |
| 0x00865b48 | TSExplicitList<FILEMAP> | 2 | +0x0 capacity; +0x4 count; +0x8 storage pointer size 0xc; +0xc at_0xc | (none) |
| 0x008664c0 | CMDDEF | 1 | (none) | (none) |
| 0x0086667c | EVENTREC | 1 | (none) | (none) |
| 0x008666ac | Storm::SFile::ARCHIVEREC | 1 | (none) | (none) |
| 0x00866864 | Storm::SFile::FILEREC | 1 | (none) | (none) |
| 0x00866abc | RGN | 5 | +0x2c at_0x2c; +0x30 storage pointer | (none) |
| 0x00866ad0 | _SOURCE | 3 | +0x0 capacity; +0x4 count; +0x8 storage pointer size 0x1c; +0xc at_0xc; +0x20 storage pointer | (none) |
| 0x00866ae8 | _FOUNDPARAM | 2 | +0x8 storage pointer; +0x40 storage pointer | (none) |
| 0x00866b04 | RECTF | 1 | +0x8 storage pointer | (none) |
| 0x00866b18 | TSExplicitList<RGN> | 2 | +0x0 capacity; +0x4 count; +0x8 storage pointer size 0xc; +0xc at_0xc | (none) |
| 0x0086702c | TSExplicitList<ZipFileDirEntry> | 1 | +0x0 capacity; +0x4 count; +0x8 storage pointer size 0xc | (none) |
| 0x0086786c | IOAlignUnit::IOCacheEntry | 1 | +0x30 storage pointer | (none) |
| 0x008683a8 | Packet<Snow::Flake> | 1 | (none) | (none) |
| 0x008684c4 | Packet<Sand::Grain> | 1 | (none) | (none) |
| 0x008685dc | PosDelta | 2 | +0x3c at_0x3c; +0x40 storage pointer; +0x48 at_0x48; +0x4c storage pointer | (none) |
| 0x00868688 | CWFrustum | 1 | (none) | (none) |
| 0x0086a1fc | LODArrays | 1 | +0x0 capacity; +0x4 count; +0x8 storage pointer size 0x44 | (none) |
| 0x0086a28c | Water0Ripple | 1 | +0x0 capacity; +0x4 count; +0x8 storage pointer size 0x50 | (none) |
| 0x0086a2a8 | LODIndexFix | 1 | +0x8 storage pointer | (none) |
| 0x0086a2d4 | CGxVertexPC | 3 | +0x0 capacity; +0x4 count; +0x8 storage pointer size 0x10; +0xc at_0xc | (none) |
| 0x0086a554 | CChunkLayer | 1 | (none) | (none) |
| 0x0086a660 | TSExplicitList<CMapDoodadDef> | 2 | +0x0 capacity; +0x4 count; +0x8 storage pointer size 0xc; +0xc at_0xc | (none) |
| 0x0086a69c | TSExplicitList<CMapObjDef> | 2 | +0x0 capacity; +0x4 count; +0x8 storage pointer size 0xc; +0xc at_0xc | (none) |
| 0x0086a708 | CGxVertexPT0T1 | 1 | +0x0 capacity; +0x4 count; +0x8 storage pointer size 0x1c; +0xc at_0xc | (none) |
| 0x0086a728 | CMapFootprintTexture | 1 | +0x0 capacity; +0x4 count; +0x8 storage pointer size 0x18 | (none) |
| 0x0086a780 | CChunkTex | 1 | (none) | (none) |
| 0x0086a7cc | CMapDoodadDef | 1 | +0x0 at_0x0 | (none) |
| 0x0086a7e8 | CMapObjDef | 1 | +0x0 at_0x0 | (none) |
| 0x0086a844 | TSExplicitList<CMapObj> | 2 | +0x0 capacity; +0x4 count; +0x8 storage pointer size 0xc; +0xc at_0xc | (none) |
| 0x0086b68c | CDetailDoodadInstAdd | 1 | +0x1c storage pointer | (none) |
| 0x0086b740 | VBBList::Block | 1 | (none) | (none) |
| 0x0086c5d0 | SWING | 1 | (none) | (none) |
| 0x0086c6d8 | PLAYERNAMEDESC | 1 | (none) | (none) |
| 0x0086f424 | TSExplicitList<DNOverrideSky> | 1 | +0x0 capacity; +0x4 count; +0x8 storage pointer size 0xc | (none) |
| 0x0086f460 | LightRef | 1 | +0x0 capacity; +0x4 count; +0x8 storage pointer size 0x4 | (none) |
| 0x0086f718 | TSExplicitList<MINIMAPMD5NAME> | 1 | +0x0 capacity; +0x4 count; +0x8 storage pointer size 0xc | (none) |
| 0x0086f838 | TSExplicitList<RACECLASSINFO> | 2 | +0x0 capacity; +0x4 count; +0x8 storage pointer size 0xc; +0xc at_0xc | (none) |
| 0x0086f874 | TSExplicitList<SKILLCOSTSINFO> | 2 | +0x0 capacity; +0x4 count; +0x8 storage pointer size 0xc; +0xc at_0xc | (none) |
| 0x0086f8b4 | TSExplicitList<SKILLLINEREC> | 2 | +0x0 capacity; +0x4 count; +0x8 storage pointer size 0xc; +0xc at_0xc | (none) |
| 0x0086f9f0 | TSExplicitList<ITEMCOOLDOWNHASHNODE> | 2 | +0x0 capacity; +0x4 count; +0x8 storage pointer size 0xc; +0xc at_0xc | (none) |
| 0x0086fa34 | SPELLHISTORY | 1 | (none) | (none) |
| 0x00870f88 | BlizzardObject | 1 | (none) | (none) |
| 0x00870fa8 | LightningObject | 1 | (none) | (none) |
| 0x00870fc8 | LightningObject::Bolt | 1 | +0x8 storage pointer | (none) |
| 0x00871294 | TSExplicitList<HashedNode> | 1 | +0x0 capacity; +0x4 count; +0x8 storage pointer size 0xc | (none) |
| 0x008712f0 | TSExplicitList<FrameFactoryNode> | 1 | +0x0 capacity; +0x4 count; +0x8 storage pointer size 0xc | (none) |
| 0x00872988 | FrameScript_EventObject | 2 | +0x0 capacity; +0x4 count; +0x8 storage pointer size 0x10 | (none) |
| 0x008731b4 | M2SceneCallback | 2 | +0x7c capacity; +0x80 count; +0x84 storage pointer size 0x30; +0x88 at_0x88 | (none) |
| 0x00873274 | CRibbonMat | 2 | +0x0 capacity; +0x4 at_0x4; +0x8 storage pointer size 0x8 | (none) |
| 0x00874498 | BASE | 2 | +0x3c storage pointer | (none) |
| 0x008787f4 | REGIONNODE | 1 | (none) | (none) |
| 0x00878e74 | CSimpleBatchedTexture | 1 | +0x0 capacity; +0x4 count; +0x8 storage pointer size 0x1c; +0xc at_0xc | (none) |
| 0x00879acc | CSimpleEditBox::EditHistory | 1 | +0x394 at_0x394; +0x398 storage pointer | (none) |
| 0x0087a48c | TSExplicitList<SIMPLEFONT> | 1 | +0x0 capacity; +0x4 count; +0x8 storage pointer size 0xc | (none) |
| 0x0087a5d4 | MessageData | 1 | +0x360 storage pointer; +0x368 at_0x368 | (none) |
| 0x0087a5f0 | CSimpleMessageFrameLine | 3 | +0x0 capacity; +0x4 count; +0x8 storage pointer size 0xc; +0x368 at_0x368; +0x36c at_0x36c; +0x370 storage pointer | (none) |
| 0x0087a79c | CSimpleMessageScrollFrameLine | 1 | +0x38c capacity; +0x390 at_0x390; +0x394 storage pointer; +0x398 at_0x398; +0x39c at_0x39c | (none) |
| 0x0087a7c8 | CSimpleMessageScrollFrameDisplayNode | 3 | +0x0 capacity; +0x4 count; +0x8 storage pointer size 0x10; +0xc at_0xc; +0x39c at_0x39c; +0x3a0 count; +0x3a4 storage pointer | (none) |
| 0x0087d418 | W32Joystick | 1 | +0x0 capacity; +0x4 count; +0x8 storage pointer size 0x1c8 | (none) |
| 0x0087d498 | TSExplicitList<SoundFileDataCacheBlock> | 1 | +0x0 capacity; +0x4 count; +0x8 storage pointer size 0xc | (none) |
| 0x0087d4e0 | SoundFileObjectCacheNode | 1 | +0x2c at_0x2c; +0x30 storage pointer | (none) |
| 0x0087d508 | SoundFileObject | 2 | +0x0 capacity; +0x4 count; +0x8 storage pointer size 0x1a4 | (none) |
| 0x0087d590 | TSExplicitList<SoundFileObjectCacheNode> | 2 | +0x0 capacity; +0x4 count; +0x8 storage pointer size 0xc; +0xc at_0xc | (none) |
| 0x0087d794 | CParticle2 | 1 | +0x38 at_0x38; +0x3c storage pointer | (none) |
| 0x0087d7d0 | CRibbonVertex | 1 | +0x0 capacity; +0x4 count; +0x8 storage pointer size 0x14; +0xc at_0xc | (none) |
| 0x0087d828 | CParticle | 1 | +0x0 capacity; +0x4 count; +0x8 storage pointer size 0x28 | (none) |

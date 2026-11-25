# Class map

These rows are allocator and free name tags found as immediate operands, not recovered vtables. Each tag is a 4-byte-aligned dword in .text whose value is the address of an MSVC descriptor's mangled name. A pointer run is mentioned on a class only when the decompiled listing of a function that contains one of those immediates also contains that run's address. A mention is not a vtable. A run that no such listing contains stays unassigned.

Descriptors: 346. .text refs: 342. Descriptors with at least one ref: 199. Descriptors with none: 147. Pointer runs mentioned: 18. Pointer runs still unassigned: 166.

| Address | Readable | Refs | Functions |
|---|---|---:|---|
| 0x0082f0cc | DYNAMICELEMENTVERT | 1 | DYNAMICELEMENTVERT_Reserve |
| 0x0082f0f0 | CLoadingScreenShipInfo<TaxiPathNodeRec>::PATHINFO | 2 | CLoadingScreenShipInfo_TaxiPath_Shutdown, CLoadingScreenShipInfo_PATHINFO_Reserve |
| 0x0082f138 | CLoadingScreenShipInfo<TaxiPathNodeRec>::LOADINGSCREENTAXIPATHINFO | 1 | CLoadingScreenShipInfo_TaxiPath_Shutdown |
| 0x0082f228 | NTempest::C3Vector | 5 | NTempest_C3Vector_FreeStorage, C3Vector_Grow, Movement_DeleteSplineNode, C3Vector_AssignArray, CParticleEmitter2_CopySpline |
| 0x0082f280 | type_info | 0 | (none) |
| 0x008329ec | CStatus::STATUSENTRY | 0 | (none) |
| 0x00832a50 | TSExplicitList<PrefetchNode> | 2 | TSExplicitList_PrefetchNode_Reserve, TSExplicitList_PrefetchNode_SetCapacity |
| 0x00832a8c | TSExplicitList<UncachableNode> | 1 | TSExplicitList_UncachableNode_SetCapacity |
| 0x00832bc8 | PrefetchNode | 0 | (none) |
| 0x00832be4 | UncachableNode | 0 | (none) |
| 0x00832c68 | TSExplicitList<CStringRep> | 2 | TSExplicitList_CStringRep_Grow, TSExplicitList_CStringRep_Realloc0xc |
| 0x00832ca4 | CStringRep | 0 | (none) |
| 0x00832ce8 | EvtThread | 0 | (none) |
| 0x00832da4 | EvtKeyDown | 0 | (none) |
| 0x00832dc0 | EvtMessage | 1 | EvtMessage_Alloc |
| 0x00832ddc | EvtHandler | 0 | (none) |
| 0x00832e58 | EventReg::EVENTDISPATCHREG | 0 | (none) |
| 0x00832e80 | EventReg::EVENTCALLBACKREG | 2 | EventReg_FreeTypeChunks, EventReg_AddCallback |
| 0x00832ea8 | EventReg | 0 | (none) |
| 0x00832ef4 | TSExplicitList<EventReg> | 2 | TSExplicitList_EventReg_Grow, TSExplicitList_EventReg_SetCount |
| 0x0083338c | OsIMECandidate | 3 | OsIME_ReadCandidatePage |
| 0x00834584 | OsGuiMenuHotkey | 0 | (none) |
| 0x00834628 | tagACCEL | 1 | tagACCEL_SetCapacity |
| 0x008346a8 | OsGuiTreeItemParams | 0 | (none) |
| 0x00834700 | NTempest::CiRect | 0 | (none) |
| 0x008349ac | OsNet::TCPACCEPT | 0 | (none) |
| 0x00834a2c | OsNet::NETSELSOCKPTR | 3 | OsTcp_ListenThread, OsNet_NETSELSOCKPTR_Destroy, OsNet_FreeNETSELSOCKPTRChain |
| 0x00834ac8 | OsNet::LOOPCONN::INPUT | 2 | OsNet_FreeNETCONN, OsNet_LOOPCONN_FreeInputNodes |
| 0x00834aec | OsNet::NETCONN | 0 | (none) |
| 0x00834b20 | OsNet::TCPLISTEN | 0 | (none) |
| 0x00834b64 | OsNet::OUTPUT | 2 | OsNet_NETCONN_DestroyTcp, OsNet_DestroyOutputInputLists |
| 0x00834b98 | OsNet::INPUT | 0 | (none) |
| 0x00834bd0 | TSExplicitList<OsNet::NETSELSOCKPTR> | 2 | TSExplicitList_NETSELSOCKPTR_Reserve, TSExplicitList_NETSELSOCKPTR_SetCount |
| 0x00834c14 | OsNet::NETCONNECT | 1 | OsNet_NETCONNECT_Delete |
| 0x0083505c | CAsyncObject | 0 | (none) |
| 0x00835108 | ProfileInternal::STRINGBLOCK | 1 | ProfileInternal_STRINGBLOCK_Destroy |
| 0x00835164 | ProfileInternal::SECTION | 0 | (none) |
| 0x0083518c | ProfileInternal::KEYVALUE | 0 | (none) |
| 0x008351b8 | TSExplicitList<ProfileInternal::KEYVALUE> | 2 | TSExplicitList_ProfileKEYVALUE_Grow, TSExplicitList_ProfileKEYVALUE_SetCount |
| 0x00835200 | TSExplicitList<ProfileInternal::SECTION> | 2 | TSExplicitList_ProfileSECTION_Grow, TSExplicitList_ProfileSECTION_SetCount |
| 0x008354c8 | CTextureHash | 1 | CTextureHash_Dtor |
| 0x0083551c | CGxTexCache | 2 | CGxTexCache_LinkByMipSize, CGxTexCache_FreeBuckets |
| 0x008355a0 | CMipBitsCache | 1 | Texture_Shutdown |
| 0x008358cc | TSExplicitList<CTextureHash> | 1 | TSExplicitList_CTextureHash_Realloc0xc |
| 0x0083596c | TSExplicitList<FONTHASHOBJ> | 2 | TSExplicitList_FONTHASHOBJ_Grow, TSExplicitList_FONTHASHOBJ_SetCount |
| 0x008359cc | FONTHASHOBJ | 1 | FONTHASHOBJ_ScalarDtor |
| 0x00835aa8 | TSExplicitList<FOOTSTEPSNDCACHE> | 2 | TSExplicitList_FOOTSTEPSNDCACHE_Grow, TSExplicitList_FOOTSTEPSNDCACHE_Realloc0xc |
| 0x00835ae8 | AISOUNDDESC | 0 | (none) |
| 0x00835b04 | TEXTEMOTELOOKUP | 1 | TEXTEMOTELOOKUP_FreeBoth |
| 0x00835ffc | FOOTSTEPSNDCACHE | 0 | (none) |
| 0x008361e8 | REVERBINFO | 1 | REVERBINFO_FreeBuffer |
| 0x00836224 | TSExplicitList<UISOUNDLOOKUP> | 1 | TSExplicitList_UISOUNDLOOKUP_Realloc0xc |
| 0x00836260 | IMPACTSOUNDARRAY | 1 | IMPACTSOUNDARRAY_Realloc0xa0 |
| 0x00836280 | TSExplicitList<SHEATHSOUNDHASH> | 2 | TSExplicitList_SHEATHSOUNDHASH_Grow, TSExplicitList_SHEATHSOUNDHASH_Realloc0xc |
| 0x00836320 | SOUNDDEFINITION | 1 | SOUNDDEFINITION_BuildFromEntries |
| 0x00836340 | FileNameBufferIndex::STRINGENTRY | 0 | (none) |
| 0x00836370 | TSExplicitList<FileNameBufferIndex::STRINGENTRY> | 2 | TSExplicitList_FileNameBufferIndex_STRINGENTRY_Grow, TSExplicitList_FileNameBufferIndex_STRINGENTRY_Realloc0xc |
| 0x008363c0 | SHEATHSOUNDHASH | 0 | (none) |
| 0x008363e0 | UISOUNDLOOKUP | 0 | (none) |
| 0x008365b0 | CObjectHeapList | 1 | CObjectHeapList_Realloc0x6c |
| 0x008365d0 | CObjectHeap | 2 | CObjectHeap_Grow0xc |
| 0x00836910 | CMirrorHandler | 2 | CMirrorHandler_Push, CMirrorHandler_DropMatch |
| 0x00836ac4 | CGObject_C | 1 | CGObject_C_ScalarDelete |
| 0x00836ae0 | TSExplicitList<CGObject_C> | 2 | TSExplicitList_CGObject_C_Grow, TSExplicitList_CGObject_C_Realloc0xc |
| 0x00836f2c | ConsoleString | 0 | (none) |
| 0x00837394 | REALM_INFO | 7 | SMem3_FreeLockedAlways1_13, REALM_INFO_ScalarDeletingDestructor, RealmInfoVec_FreeBuffer, RealmInfoVec_Resize, RealmInfoVec_SetCapacity |
| 0x008383f4 | DictionaryRecord | 2 | DictionaryRecord_AtexitFree, DictionaryRecord_FreeBlock |
| 0x008386cc | CharacterSelectionDisplay | 2 | CharacterSelectionDisplay_AtexitRelease, CharacterSelectionDisplay_SetCapacity |
| 0x00838eb4 | TSExplicitList<CACHEENTRY> | 2 | TSExplicitList_CACHEENTRY_Grow, TSExplicitList_CACHEENTRY_Resize |
| 0x00838f2c | CACHEENTRY | 1 | CACHEENTRY_Destroy |
| 0x0083dbfc | TSFixedArray | 1 | TSFixedArray_Int_SetCapacity |
| 0x0083dcc8 | CModelRecord | 1 | CModelRecordOwner_Destroy |
| 0x0083f510 | TSExplicitList<SAVEDVARIABLE> | 1 | TSExplicitList_SAVEDVARIABLE_Realloc |
| 0x0083f54c | NearestUnitData | 0 | (none) |
| 0x00842930 | NTempest::C2iVector | 0 | (none) |
| 0x00842954 | NTempest::C3iVector | 0 | (none) |
| 0x00842984 | CGxMonitorMode | 2 | CGxMonitorMode_SelectIndex, CGxMonitorMode_Free |
| 0x00842a44 | CGxFormat | 0 | (none) |
| 0x008435d8 | SAVEDVARIABLE | 0 | (none) |
| 0x00844200 | ChatChannel | 1 | ChatChannel_SetCapacity |
| 0x0084421c | PENDINGUSERLIST | 0 | (none) |
| 0x0084423c | ChatColorInfo | 2 | ChatFrame_FreeChatColorInfo, ChatColorInfo_Grow |
| 0x00844258 | RaidInstanceInfo | 1 | RaidInstanceInfo_Grow |
| 0x00844278 | TSExplicitList<WORDLIST> | 2 | TSExplicitList_WORDLIST_Grow, TSExplicitList_WORDLIST_Realloc |
| 0x008442b0 | TSExplicitList<PROFANITYCHECK> | 1 | TSExplicitList_PROFANITYCHECK_Realloc |
| 0x008442f0 | TSExplicitList<SPAMCHECK> | 2 | TSExplicitList_SPAMCHECK_Grow, TSExplicitList_SPAMCHECK_SetCount |
| 0x00844364 | PENDINGCHAT | 1 | ChatFrame_QueuePendingChat |
| 0x00844818 | PENDINGTEXTEMOTE | 1 | ChatFrame_QueuePendingTextEmote |
| 0x00844968 | regex_t | 3 | Chat_LoadSpamFilterRegex, regex_t_Free, regex_t_FreeThreeGlobals |
| 0x00844ff4 | WORDLIST | 0 | (none) |
| 0x0084502c | PROFANITYCHECK | 0 | (none) |
| 0x0084504c | SPAMCHECK | 0 | (none) |
| 0x0084532c | WorldMapContinentInfo | 1 | WorldMapContinentInfo_FreeRecords |
| 0x00845350 | WorldMapLandmarkInfo | 2 | WorldMapLandmarkInfo_RttiTeardown, WorldMapLandmarkInfo_Grow |
| 0x0084653c | CSimpleFontString | 1 | NamePlateFrame_Construct |
| 0x00846580 | CSimpleTexture | 6 | CSimpleEditBox_Construct, CSimpleEditBox_CreateHighlightTexture, CSimpleTexture_BuildBackdrop |
| 0x00846628 | CGChatBubbleFrame | 0 | (none) |
| 0x00846858 | CombatFeedbackSpell | 1 | CombatFeedbackSpell_RttiTeardown |
| 0x00846b78 | TUTORIALTIMER | 2 | TutorialTimer_ScheduleOrPopup, TutorialTimer_FireDue |
| 0x00847160 | KEYCOMMAND | 0 | (none) |
| 0x0084717c | TSExplicitList<KEYCOMMAND> | 1 | TSExplicitList_KEYCOMMAND_Realloc0xc |
| 0x008471b8 | KEYBINDING | 0 | (none) |
| 0x00847204 | TSExplicitList<KEYBINDING> | 1 | TSExplicitList_KEYBINDING_Realloc0xc |
| 0x00847850 | PetAction | 2 | PetAction_RttiTeardown, PetAction_Resize |
| 0x00847f40 | TSExplicitList<FrameScriptObject_Variable> | 1 | TSExplicitList_FrameScriptObject_Variable_SetCapacity |
| 0x00848188 | FrameScriptObject_Variable | 0 | (none) |
| 0x0084844c | TSExplicitList<WORLDSTATE> | 2 | WorldStateExplicitList_Grow, WorldStateExplicitList_Realloc |
| 0x008484ac | WORLDSTATE | 0 | (none) |
| 0x0084a21c | PlayerForcedReaction | 1 | PlayerForcedReaction_AtexitFree |
| 0x0084aef8 | TSExplicitList<TAXIPATHNODESCLIENT> | 2 | TaxiPathNodesClient_Grow, TaxiPathNodesClient_Realloc |
| 0x0084af3c | TAXILINE | 1 | TaxiLine_FreeField8 |
| 0x0084af54 | TAXIROUTELINE | 2 | TaxiRouteLine_GrowBy, TaxiRoute_DestroyLines |
| 0x0084b0c0 | TAXIPATHNODESCLIENT | 0 | (none) |
| 0x0084c618 | POIINFO | 0 | (none) |
| 0x0084c630 | POIDIRECTIONDATA | 0 | (none) |
| 0x0084c650 | OBJINFO | 0 | (none) |
| 0x0084ca78 | TSExplicitList<MACRONODE> | 2 | TSExplicitList_MACRONODE_Grow, TSExplicitList_MACRONODE_SetCapacity |
| 0x0084ccd8 | MACRONODE | 0 | (none) |
| 0x0084cf68 | PetitionSignerInfo | 1 | PetitionSignerInfo_AtexitFree |
| 0x0084f094 | NTempest::CImVector | 4 | CImVector_ResizeStorage, CImVector_FreeData, CGxDeviceOpenGl_Dtor, CGxDeviceOpenGl_FreeCImVector |
| 0x0084f3e0 | NTempest::CRect | 0 | (none) |
| 0x0084f434 | BFSNODE | 1 | BFSNODE_AllocLinked |
| 0x00850008 | CameraShake | 0 | (none) |
| 0x00850054 | NTempest::CFacet | 4 | CFacet_ResizeStorage, NTempest_CFacet_GrowArray |
| 0x008536ec | TSExplicitList<UIADDON> | 1 | TSExplicitList_UIADDON_Realloc |
| 0x00853908 | ADDONSTATELIST | 0 | (none) |
| 0x00853a9c | ADDONSTATE | 0 | (none) |
| 0x00853ab8 | TSExplicitList<ADDONSTATE> | 2 | TSExplicitList_ADDONSTATE_Grow, TSExplicitList_ADDONSTATE_Realloc0xc |
| 0x00853af4 | UIADDON | 0 | (none) |
| 0x00853b24 | UIADDON::METADATA | 0 | (none) |
| 0x00853b44 | TSExplicitList<UIADDON::METADATA> | 2 | TSExplicitList_UIADDON_METADATA_Grow, TSExplicitList_UIADDON_METADATA_Realloc |
| 0x00853e4c | TSExplicitList<PLAYERPORTRAIT> | 2 | TSExplicitList_PLAYERPORTRAIT_Grow, TSExplicitList_PLAYERPORTRAIT_Realloc |
| 0x00853e8c | TSExplicitList<UNITPORTRAIT> | 2 | TSExplicitList_UNITPORTRAIT_Grow, TSExplicitList_UNITPORTRAIT_Realloc |
| 0x00853ec8 | TSExplicitList<ITEMPORTRAIT> | 2 | TSExplicitList_ITEMPORTRAIT_Grow, TSExplicitList_ITEMPORTRAIT_Realloc |
| 0x00853f04 | DIRTYFACE | 0 | (none) |
| 0x008540bc | PLAYERPORTRAIT | 0 | (none) |
| 0x008540dc | UNITPORTRAIT | 0 | (none) |
| 0x008540f8 | ITEMPORTRAIT | 0 | (none) |
| 0x00855670 | NETCLIENTNODE | 1 | NetClient_DestroyAndUnlinkNode |
| 0x00855780 | NETEVENTQUEUENODE | 1 | NetInternal_FreeEventQueue |
| 0x00855a18 | DBCache<CreatureStats_C>::DBCACHEHASH | 0 | (none) |
| 0x00855a60 | DBCACHECALLBACK | 12 | DBCache_CreatureStats_C_GetOrRequest, DBCache_GameObjectStats_C_GetOrRequest, ItemNameCache_GetOrQuery, ItemStats_GetOrQuery, NPCText_GetOrQuery, GuildStats_GetOrQuery, QuestCache_GetOrQuery, PageText_GetOrQuery, PetNameCache_GetOrQuery, PetitionCache_GetOrQuery, ItemTextCache_FindOrRequest, DBCache_Wdb8_CancelCallback |
| 0x00855aa0 | TSExplicitList<DBCache<CreatureStats_C>::DBCACHEHASH> | 2 | TSExplicitList_DBCACHEHASH_CreatureStats_C_Grow, TSExplicitList_DBCACHEHASH_CreatureStats_C_Realloc |
| 0x00855ba8 | DBCache<GameObjectStats_C>::DBCACHEHASH | 0 | (none) |
| 0x00855c10 | TSExplicitList<DBCache<GameObjectStats_C>::DBCACHEHASH> | 2 | TSExplicitList_DBCACHEHASH_GameObjectStats_C_Grow, TSExplicitList_DBCACHEHASH_GameObjectStats_C_Realloc |
| 0x00855c78 | DBCache<ItemName_C>::DBCACHEHASH | 0 | (none) |
| 0x00855cd8 | TSExplicitList<DBCache<ItemName_C>::DBCACHEHASH> | 2 | TSExplicitList_DBCACHEHASH_ItemName_C_Grow, TSExplicitList_DBCACHEHASH_ItemName_C_Realloc |
| 0x00855d40 | DBCache<ItemStats_C>::DBCACHEHASH | 0 | (none) |
| 0x00855da0 | TSExplicitList<DBCache<ItemStats_C>::DBCACHEHASH> | 2 | TSExplicitList_DBCACHEHASH_ItemStats_C_Grow, TSExplicitList_DBCACHEHASH_ItemStats_C_Realloc |
| 0x00855e04 | DBCache<NPCText>::DBCACHEHASH | 0 | (none) |
| 0x00855e60 | TSExplicitList<DBCache<NPCText>::DBCACHEHASH> | 2 | TSExplicitList_DBCACHEHASH_NPCText_Grow, TSExplicitList_DBCACHEHASH_NPCText_Realloc |
| 0x00855ec0 | DBCache<NameCache>::DBCACHEHASH | 0 | (none) |
| 0x00855f08 | TSExplicitList<DBCache<NameCache>::DBCACHEHASH> | 2 | TSExplicitList_DBCACHEHASH_NameCache_Grow, TSExplicitList_DBCACHEHASH_NameCache_Realloc |
| 0x00855f70 | DBCache<GuildStats_C>::DBCACHEHASH | 0 | (none) |
| 0x00855fb8 | TSExplicitList<DBCache<GuildStats_C>::DBCACHEHASH> | 2 | TSExplicitList_DBCACHEHASH_GuildStats_C_Grow, TSExplicitList_DBCACHEHASH_GuildStats_C_Realloc |
| 0x00856020 | DBCache<QuestCache>::DBCACHEHASH | 0 | (none) |
| 0x00856068 | TSExplicitList<DBCache<QuestCache>::DBCACHEHASH> | 2 | TSExplicitList_DBCACHEHASH_QuestCache_Grow, TSExplicitList_DBCACHEHASH_QuestCache_Realloc |
| 0x008560d0 | DBCache<PageTextCache_C>::DBCACHEHASH | 0 | (none) |
| 0x00856118 | TSExplicitList<DBCache<PageTextCache_C>::DBCACHEHASH> | 2 | TSExplicitList_DBCACHEHASH_PageTextCache_C_Grow, TSExplicitList_DBCACHEHASH_PageTextCache_C_Realloc |
| 0x00856180 | DBCache<PetNameCache>::DBCACHEHASH | 0 | (none) |
| 0x008561c8 | TSExplicitList<DBCache<PetNameCache>::DBCACHEHASH> | 2 | TSExplicitList_DBCACHEHASH_PetNameCache_Grow, TSExplicitList_DBCACHEHASH_PetNameCache_Realloc |
| 0x00856230 | DBCache<CGPetition>::DBCACHEHASH | 0 | (none) |
| 0x00856278 | TSExplicitList<DBCache<CGPetition>::DBCACHEHASH> | 2 | TSExplicitList_DBCACHEHASH_CGPetition_Grow, TSExplicitList_DBCACHEHASH_CGPetition_Realloc |
| 0x008562e0 | DBCache<ItemTextCache_C>::DBCACHEHASH | 0 | (none) |
| 0x00856328 | TSExplicitList<DBCache<ItemTextCache_C>::DBCACHEHASH> | 2 | TSExplicitList_DBCACHEHASH_ItemTextCache_C_Grow, TSExplicitList_DBCACHEHASH_ItemTextCache_C_Realloc |
| 0x00856390 | DBCache<WardenCachedModule, CWardenKey, 2>::DBCACHEHASH | 0 | (none) |
| 0x008563e0 | TSExplicitList<DBCache<WardenCachedModule, CWardenKey, 2>::DBCACHEHASH> | 2 | TSExplicitList_DBCACHEHASH_WardenCachedModule_Grow, TSExplicitList_DBCACHEHASH_WardenCachedModule_SetCapacity |
| 0x0085ab40 | NTempest::C2Vector | 3 | C2Vector_FreeStorage, C2Vector_Copy, C2Vector_C3Vector_AtexitFreeElements |
| 0x0085ac6c | CGxDeviceOpenGl::FRAMEBUFFEROBJECT | 0 | (none) |
| 0x0085aca0 | TSExplicitList<CGxDeviceOpenGl::FRAMEBUFFEROBJECT> | 2 | TSExplicitList_FramebufferObject_Grow, TSExplicitList_FramebufferObject_SetCapacity |
| 0x0085addc | CGxPushedRenderState | 0 | (none) |
| 0x0085ae0c | CGxAppRenderState | 0 | (none) |
| 0x0085ae2c | CGxStateBom | 0 | (none) |
| 0x0085ae48 | CGxPool | 0 | (none) |
| 0x0085ae60 | CGxBuf | 0 | (none) |
| 0x0085b068 | CGxShader | 0 | (none) |
| 0x0085b080 | TSExplicitList<CGxShader> | 1 | TSExplicitList_CGxShader_SetCapacity |
| 0x0085b0b8 | CGxShaderParam | 3 | CGxShaderParam_LoadFromStream, CGxShaderParam_list_destroy |
| 0x0085b0d8 | CGxDeviceD3d::GxVertexDecl | 1 | CGxDeviceD3d_Destroy |
| 0x0085d69c | Grunt::CdKey::Info | 2 | Grunt_CdKey_AppendInfo, Login_SendCdKeyInfo |
| 0x0085e038 | RealmConnection::REALMCONNECTIONNODE | 0 | (none) |
| 0x0085e06c | CHARACTER_INFO | 2 | RealmConnection_Destroy, CHARACTER_INFO_ResizeArray |
| 0x0085e3ec | Grunt::Pending::Data | 0 | (none) |
| 0x0085f324 | WowConnectionNetEvent | 0 | (none) |
| 0x0085f39c | AddressListNode | 1 | AddressList_Destroy |
| 0x0085f420 | CLightList | 2 | CLightList_dtor_free, CLightListOwner_scalar_dtor |
| 0x0085f454 | CGxuLightLink | 0 | (none) |
| 0x0085f470 | CGxuLight | 1 | CGxuLight_AllocOrRelink |
| 0x0085f488 | TSExplicitList<CLightList> | 2 | TSExplicitList_CLightList_Grow, TSExplicitList_CLightList_SetCapacity |
| 0x0085f52c | CGxStringBatch | 1 | CGxFont_ReleaseStringPools |
| 0x0085f54c | CGxFont | 0 | (none) |
| 0x0085f564 | CGxString | 0 | (none) |
| 0x0085f594 | BATCHEDRENDERFONTDESC | 0 | (none) |
| 0x0085f5b8 | TSExplicitList<BATCHEDRENDERFONTDESC> | 1 | TSExplicitList_BATCHEDRENDERFONTDESC_Realloc0xc |
| 0x0085f66c | CHARCODEDESC | 1 | CHARCODEDESC_FreeSpanAndStoreMax |
| 0x0085f688 | VERT | 1 | VERT_FreeBuffer |
| 0x0085f69c | TEXTLINETEXTURE | 0 | (none) |
| 0x0085f740 | TEXTURECACHEROW | 3 | TEXTURECACHEROW_DeletingDtor, TEXTURECACHEROW_ResizeFor256Div |
| 0x0085f760 | TSExplicitList<CHARCODEDESC> | 1 | TSExplicitList_CHARCODEDESC_Realloc0xc |
| 0x0085f79c | KERNNODE | 0 | (none) |
| 0x0085f7b4 | TSExplicitList<KERNNODE> | 1 | TSExplicitList_KERNNODE_Realloc0xc |
| 0x0085f828 | GRADIENTINFO | 1 | CGxString_destroy |
| 0x0085f844 | GXUFONTHYPERLINKINFO | 1 | GXUFONTHYPERLINKINFO_FreeBuffer |
| 0x0085f868 | TSExplicitList<FACEDATA> | 2 | TSExplicitList_FACEDATA_Grow, TSExplicitList_FACEDATA_Realloc |
| 0x0085f8a8 | FACEDATA | 1 | FACEDATA_VirtualFree |
| 0x0085fb7c | TSExplicitList<INVENTORYART> | 1 | TSExplicitList_INVENTORYART_Realloc0xc |
| 0x0085fc20 | INVENTORYART | 0 | (none) |
| 0x00860144 | InitialSpellStruct | 4 | Player_C_LearnedSpell, Player_C_ReplaceInitialSpell, InitialSpellStruct_ReallocPtrs |
| 0x00860168 | GUILDUPDATETIMESTAMP | 0 | (none) |
| 0x00860250 | PlayerPendingItemExpiration | 0 | (none) |
| 0x008602a0 | ITEMSWAP | 1 | Shutdown_FreeGuildSpellItemSwapGlobals |
| 0x00860720 | TRADESKILLLINE | 0 | (none) |
| 0x00860740 | TSExplicitList<TRADESKILLLINE> | 2 | TSExplicitList_TRADESKILLLINE_Grow, TSExplicitList_TRADESKILLLINE_Realloc0xc |
| 0x00860780 | PROFICIENCYSPELL | 0 | (none) |
| 0x008607a0 | TSExplicitList<PROFICIENCYSPELL> | 1 | TSExplicitList_PROFICIENCYSPELL_Realloc0xc |
| 0x008608f8 | ShipPath<WowClientDB<TaxiPathNodeRec>>::Leg | 2 | ShipPath_ReallocLegs |
| 0x0086093c | NTempest::C4Plane | 0 | (none) |
| 0x008609c8 | ShipPath<WowClientDB<TaxiPathNodeRec>>::Segment | 2 | ShipPath_FreeSegmentBuf, ShipPath_GrowSegments |
| 0x00860f3c | CGNamePlateFrame | 0 | (none) |
| 0x008613dc | CPlayerMoveEvent | 1 | CPlayer_DeleteAndClearMoveEvents |
| 0x00861584 | PendingLootRoll | 0 | (none) |
| 0x0086279c | DEATTHUDSOUNDINFO | 0 | (none) |
| 0x00862d08 | GENERICITEMCACHEDESC | 1 | GenericItemCacheDesc_Shutdown |
| 0x00864900 | CONSOLELINE | 0 | (none) |
| 0x0086511c | TSExplicitList<CVar> | 1 | TSExplicitList_CVar_Realloc0xc |
| 0x00865380 | CVar | 0 | (none) |
| 0x0086548c | TSExplicitList<CONSOLECOMMAND> | 1 | TSExplicitList_CONSOLECOMMAND_Realloc0xc |
| 0x008655b8 | CONSOLECOMMAND | 0 | (none) |
| 0x00865938 | GAMETIMECBSTRUCT | 0 | (none) |
| 0x00865958 | TIMESTAMPSTRUCT | 0 | (none) |
| 0x00865978 | TSExplicitList<TIMESTAMPSTRUCT> | 1 | TSExplicitList_TIMESTAMPSTRUCT_SetCount |
| 0x00865b48 | TSExplicitList<FILEMAP> | 2 | TSExplicitList_FILEMAP_Grow, TSExplicitList_FILEMAP_SetCount |
| 0x00865bc0 | ASYNCREAD | 0 | (none) |
| 0x00865c2c | FILEMAP | 0 | (none) |
| 0x00866060 | HANDLER | 0 | (none) |
| 0x008664c0 | CMDDEF | 1 | SCmd_FreeDefs |
| 0x0086667c | EVENTREC | 1 | SFile_CompleteRequest |
| 0x00866694 | REQUEST | 0 | (none) |
| 0x008666ac | Storm::SFile::ARCHIVEREC | 1 | SFile_InsertArchiveByPriority |
| 0x008667e4 | Storm::SFile::AUDIOSTREAM | 0 | (none) |
| 0x00866864 | Storm::SFile::FILEREC | 2 | SFile_OpenFileRec |
| 0x00866abc | RGN | 5 | RGN_GlobalStaticDtor, RGN_Locked_scalar_dtor, RGN_ClearGlobalNodes, RGN_Container_scalar_dtor, RGN_ContainerUnlink_scalar_dtor |
| 0x00866ad0 | _SOURCE | 3 | RGN_UnlinkNested, RGN_GrowSourceArray, RGN_FreeSourcePtr |
| 0x00866ae8 | _FOUNDPARAM | 2 | RGN_UnlinkNested, RGN_FreeFoundParamPtr |
| 0x00866b04 | RECTF | 1 | RGN_FreeRectFPtr |
| 0x00866b18 | TSExplicitList<RGN> | 2 | TSExplicitList_RGN_Grow, TSExplicitList_RGN_Resize |
| 0x0086702c | TSExplicitList<ZipFileDirEntry> | 1 | ZipFileDirList_Resize |
| 0x00867094 | ZipFileArchive | 0 | (none) |
| 0x008670c0 | ZipFileDirEntry | 0 | (none) |
| 0x00867110 | BREAKCMD | 0 | (none) |
| 0x00867150 | WNDREC | 0 | (none) |
| 0x0086786c | IOAlignUnit::IOCacheEntry | 1 | IOAlignUnit_Destroy |
| 0x00867a84 | SWModelFadeout | 0 | (none) |
| 0x0086819c | Packet<Rain::Drop> | 0 | (none) |
| 0x008681cc | Packet<Rain::Patter> | 0 | (none) |
| 0x008683a8 | Packet<Snow::Flake> | 1 | Snow_DestroyFlakePackets |
| 0x008684c4 | Packet<Sand::Grain> | 1 | Sand_DestroyGrainPackets |
| 0x00868564 | Mists::Mist | 0 | (none) |
| 0x008685dc | PosDelta | 3 | Weather_Shutdown, MapWeather_SamplePosDelta |
| 0x00868688 | CWFrustum | 1 | CWFrustum_FreeAll |
| 0x0086a1fc | LODArrays | 3 | LODArrays_Resize |
| 0x0086a230 | WaterRadWave | 0 | (none) |
| 0x0086a28c | Water0Ripple | 1 | Water0Ripple_Resize |
| 0x0086a2a8 | LODIndexFix | 1 | LODIndexFix_FreeBuf |
| 0x0086a2d4 | CGxVertexPC | 3 | CGxVertexPC_AtexitRelease, CGxVertexPC_Grow, CGxVertexPC_Realloc |
| 0x0086a554 | CChunkLayer | 1 | CChunkLayer_DetachOrAlloc |
| 0x0086a61c | CMapAreaLow | 0 | (none) |
| 0x0086a660 | TSExplicitList<CMapDoodadDef> | 2 | TSExplicitList_CMapDoodadDef_Grow, TSExplicitList_CMapDoodadDef_Realloc |
| 0x0086a69c | TSExplicitList<CMapObjDef> | 2 | TSExplicitList_CMapObjDef_Grow, TSExplicitList_CMapObjDef_Realloc |
| 0x0086a708 | CGxVertexPT0T1 | 3 | CGxVertexPT0T1_Reserve |
| 0x0086a728 | CMapFootprintTexture | 1 | CMapFootprintTexture_Resize |
| 0x0086a764 | FogQ | 0 | (none) |
| 0x0086a780 | CChunkTex | 1 | CChunkTex_UnlinkLiveOrAllocNode_ca7ca8 |
| 0x0086a7cc | CMapDoodadDef | 1 | CMapDoodadDef_VirtualFree |
| 0x0086a7e8 | CMapObjDef | 1 | CMapObjDef_VirtualFree |
| 0x0086a844 | TSExplicitList<CMapObj> | 2 | TSExplicitList_CMapObj_Grow, TSExplicitList_CMapObj_Realloc0xc |
| 0x0086aa00 | CMapObj | 0 | (none) |
| 0x0086b644 | CDetailDoodadInst | 0 | (none) |
| 0x0086b68c | CDetailDoodadInstAdd | 1 | CDetailDoodadInstAdd_Destroy |
| 0x0086b740 | VBBList::Block | 1 | VBBList_AcquireBlock |
| 0x0086b780 | CMapObjGroup::VertArray | 0 | (none) |
| 0x0086b7c0 | SGroupPtr | 0 | (none) |
| 0x0086b7d8 | FVBBList::Block | 0 | (none) |
| 0x0086c5d0 | SWING | 1 | SWING_FreeWTOBJECTAndSWING |
| 0x0086c5e4 | WTOBJECT | 0 | (none) |
| 0x0086c6d8 | PLAYERNAMEDESC | 1 | DescriptorCreate |
| 0x0086c98c | SWorldTextIcon | 0 | (none) |
| 0x0086c9c0 | WORLDTEXTSTRING | 0 | (none) |
| 0x0086f424 | TSExplicitList<DNOverrideSky> | 1 | TSExplicitList_DNOverrideSky_Realloc0xc |
| 0x0086f460 | LightRef | 1 | LightRef_PtrArray_SetCapacity |
| 0x0086f580 | DNOverrideSky | 0 | (none) |
| 0x0086f59c | LightQE | 0 | (none) |
| 0x0086f718 | TSExplicitList<MINIMAPMD5NAME> | 1 | TSExplicitList_MINIMAPMD5NAME_Realloc0xc |
| 0x0086f810 | MINIMAPMD5NAME | 0 | (none) |
| 0x0086f838 | TSExplicitList<RACECLASSINFO> | 2 | TSExplicitList_RACECLASSINFO_Grow, TSExplicitList_RACECLASSINFO_Realloc0xc |
| 0x0086f874 | TSExplicitList<SKILLCOSTSINFO> | 2 | TSExplicitList_SKILLCOSTSINFO_Grow, TSExplicitList_SKILLCOSTSINFO_Realloc0xc |
| 0x0086f8b4 | TSExplicitList<SKILLLINEREC> | 2 | TSExplicitList_SKILLLINEREC_Grow, TSExplicitList_SKILLLINEREC_Realloc0xc |
| 0x0086f8f0 | SKILLLINEREC | 0 | (none) |
| 0x0086f90c | RACECLASSINFO | 0 | (none) |
| 0x0086f928 | SKILLCOSTSINFO | 0 | (none) |
| 0x0086f9f0 | TSExplicitList<ITEMCOOLDOWNHASHNODE> | 2 | TSExplicitList_ITEMCOOLDOWNHASHNODE_Grow, TSExplicitList_ITEMCOOLDOWNHASHNODE_Realloc0xc |
| 0x0086fa34 | SPELLHISTORY | 1 | SPELLHISTORY_PushOrReuse |
| 0x00870df8 | ITEMCOOLDOWNHASHNODE | 0 | (none) |
| 0x00870f30 | Shard | 0 | (none) |
| 0x00870f88 | BlizzardObject | 1 | BlizzardObject_AllocAndSpawn |
| 0x00870fa8 | LightningObject | 1 | Lightning_FreeObjectsAndPools |
| 0x00870fc8 | LightningObject::Bolt | 1 | LightningObject_Bolt_FreeBuf |
| 0x00871278 | HashedNode | 0 | (none) |
| 0x00871294 | TSExplicitList<HashedNode> | 1 | TSExplicitList_HashedNode_Realloc0xc |
| 0x008712d0 | FrameFactoryNode | 0 | (none) |
| 0x008712f0 | TSExplicitList<FrameFactoryNode> | 1 | TSExplicitList_FrameFactoryNode_Realloc0xc |
| 0x00872988 | FrameScript_EventObject | 2 | FrameScript_CopyEventNames, FrameScript_EventObject_Resize |
| 0x00872a00 | EVENTLISTENERNODE | 0 | (none) |
| 0x0087319c | M2Element | 0 | (none) |
| 0x008731b4 | M2SceneCallback | 2 | M2Scene_PushCallbackNoPos, M2Scene_PushCallbackPos |
| 0x00873274 | CRibbonMat | 2 | CRibbonMat_FreeStorage, CRibbonMat_AssignCount |
| 0x0087406c | CHATMESSAGE | 0 | (none) |
| 0x00874480 | MANAGER | 0 | (none) |
| 0x00874498 | BASE | 2 | LCD_MANAGER_Destroy, LCDStreamingText_FreeBASEList |
| 0x00878538 | CLayoutFrame::FRAMENODE | 0 | (none) |
| 0x008787f4 | REGIONNODE | 1 | CSimpleFrame_LinkRegionNode |
| 0x00878810 | SIMPLEFRAMENODE | 0 | (none) |
| 0x00878e74 | CSimpleBatchedTexture | 1 | CSimpleBatchedTexture_GrowArray |
| 0x00878e98 | RENDERCALLBACKNODE | 0 | (none) |
| 0x00879acc | CSimpleEditBox::EditHistory | 1 | CSimpleEditBox_Destroy |
| 0x0087a48c | TSExplicitList<SIMPLEFONT> | 1 | TSExplicitList_SIMPLEFONT_Resize |
| 0x0087a540 | SIMPLEFONT | 0 | (none) |
| 0x0087a5d4 | MessageData | 1 | CSimpleMessageFrame_Destroy |
| 0x0087a5f0 | CSimpleMessageFrameLine | 3 | CSimpleMessageFrame_Destroy, CSimpleMessageFrameLine_FreeVector, CSimpleMessageFrameLine_Resize |
| 0x0087a79c | CSimpleMessageScrollFrameLine | 1 | CSimpleMessageScrollFrame_SetMaxLines |
| 0x0087a7c8 | CSimpleMessageScrollFrameDisplayNode | 3 | CSimpleMessageScrollFrame_SetMaxLines, CSimpleMessageScrollFrame_RebuildDisplayIfRectChanged, CSimpleMessageScrollFrameDisplayNode_Grow |
| 0x0087a940 | CONTENTNODE | 0 | (none) |
| 0x0087aa5c | MOVIECAPTION | 0 | (none) |
| 0x0087cdfc | CSimpleHyperlinkButton | 0 | (none) |
| 0x0087d398 | Sound | 0 | (none) |
| 0x0087d418 | W32Joystick | 1 | W32Joystick_ResizeArray |
| 0x0087d498 | TSExplicitList<SoundFileDataCacheBlock> | 1 | TSExplicitList_SoundFileDataCacheBlock_SetCount |
| 0x0087d4e0 | SoundFileObjectCacheNode | 1 | SoundFileCache_DeletingDtor |
| 0x0087d508 | SoundFileObject | 4 | SoundFileObject_FreeArray, SoundFileObject_SetCount |
| 0x0087d564 | SoundFileDataCacheBlock | 0 | (none) |
| 0x0087d590 | TSExplicitList<SoundFileObjectCacheNode> | 2 | TSExplicitList_SoundFileObjectCacheNode_Grow, TSExplicitList_SoundFileObjectCacheNode_SetCount |
| 0x0087d754 | CSortableParticleRecord | 0 | (none) |
| 0x0087d794 | CParticle2 | 1 | CParticleEmitter2_ReleaseParticles |
| 0x0087d7b0 | CParticle2_Model | 0 | (none) |
| 0x0087d7d0 | CRibbonVertex | 1 | CRibbonVertex_Reserve |
| 0x0087d828 | CParticle | 1 | CParticle_SetCapacity |

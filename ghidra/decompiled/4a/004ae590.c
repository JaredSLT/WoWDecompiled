
undefined4 GetSendMailItem(void)

{
  int iVar1;
  undefined4 uVar2;
  double dVar3;
  undefined1 auStack_230 [264];
  undefined1 auStack_128 [256];
  undefined4 uStack_28;
  undefined4 uStack_24;
  char *pcStack_1c;
  undefined *puStack_18;
  int iStack_14;
  
  if (DAT_00b6ef90 != 0 || DAT_00b6ef94 != 0) {
    iVar1 = TheTypedLookup(DAT_00b6ef90,DAT_00b6ef94,0x39d);
    if (iVar1 != 0) {
      uStack_28 = 0;
      uStack_24 = 0;
      iStack_14 = ItemStats_GetOrQuery(*(undefined4 *)(*(int *)(iVar1 + 8) + 0xc),&uStack_28,MailAttachment_SignalEventIfFlag,0,
                               0);
      if (iStack_14 != 0) {
        Item_C_FormatSuffixName(auStack_128,0x100);
        Lua_PushCStringOrNil();
        pcStack_1c = (char *)ItemRecord_StringAtPlus4();
        puStack_18 = &DAT_00833184;
        if (*pcStack_1c == '\0') {
          puStack_18 = &DAT_00882748;
        }
        uVar2 = InventoryIcon_OrQuestionMark();
        SStr_PrintfVaStack(auStack_230,0x104,s__s_s_s_008362d8,pcStack_1c,puStack_18,uVar2);
        Lua_PushCStringOrNil();
        lua_pushnumber((double)*(int *)(*(int *)(iVar1 + 0x114) + 0x20));
        if (*(int *)(iStack_14 + 0x2c) == 0) {
          iStack_14 = -1;
          dVar3 = -1.0;
        }
        else {
          iStack_14 = *(int *)(iStack_14 + 0x1c);
          dVar3 = (double)iStack_14;
        }
        goto LAB_004ae6ee;
      }
    }
  }
  Lua_lua_pushnil();
  Lua_lua_pushnil();
  lua_pushnumber(0,0);
  dVar3 = 0.0;
LAB_004ae6ee:
  lua_pushnumber(dVar3);
  return 4;
}


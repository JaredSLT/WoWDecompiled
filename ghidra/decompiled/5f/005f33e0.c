
undefined4 GameObject_C_TryUse(void)

{
  undefined4 *puVar1;
  char cVar2;
  int iVar3;
  int iVar4;
  undefined4 uStack_38;
  undefined4 uStack_34;
  int aiStack_30 [7];
  int iStack_14;
  
  aiStack_30[5] = 0;
  aiStack_30[4] = 0;
  aiStack_30[3] = 0;
  cVar2 = GameObject_C_PlayerMeetsLock(aiStack_30 + 5,0,0,aiStack_30 + 4,aiStack_30 + 3);
  if (cVar2 == '\0') {
    if (aiStack_30[5] == 0) {
      uStack_38 = 0;
      uStack_34 = 0;
      aiStack_30[0] = 0;
      aiStack_30[1] = 0;
      aiStack_30[2] = 0xffffffff;
      CDataStore_AppendU32(0xb1);
      puVar1 = *(undefined4 **)(*(int *)(iStack_14 + 4) + 8);
      CDataStore_Append8_SendIgnoredGuid(*puVar1,puVar1[1]);
      aiStack_30[2] = 0;
      TheSendFanIn();
      if (aiStack_30[0] != -1) {
        (*(code *)PTR_FUN_007ff9e8)(&uStack_38,&uStack_34,aiStack_30);
      }
      return 1;
    }
    cVar2 = Player_C_TryCast(0,0);
    if (cVar2 != '\0') {
      Spell_C_BindTarget();
      return 1;
    }
  }
  else {
    iVar3 = GameObject_C_LockRow();
    cVar2 = GameObject_C_LockTypeMatches(*(undefined4 *)(iVar3 + 100));
    if (cVar2 == '\0') {
      if ((*(int *)(*(int *)(*(int *)(iStack_14 + 4) + 0x110) + 0x3c) == 3) &&
         (*(int *)(*(int *)(iStack_14 + 4) + 0x27c) == 0)) {
        Player_C_FormatIndexedMessage(0xd9);
      }
    }
    else {
      if (*(int *)(iVar3 + 4) != 1) {
        if (*(int *)(iVar3 + 4) != 2) {
          Player_C_FormatIndexedMessage(0xda);
          return 0;
        }
        iVar4 = *(int *)(iVar3 + 0x24);
        if ((iVar4 < 0) || (DAT_00c0dad4 < iVar4)) {
          iVar4 = 0;
        }
        else {
          iVar4 = *(int *)(DAT_00c0dad0 + iVar4 * 4);
        }
        iVar3 = *(int *)(iVar3 + 0x44);
        if (iVar3 == 0) {
          iVar3 = *(int *)(*(int *)(*(int *)(iStack_14 + 4) + 0x110) + 0x40) * 5;
        }
        if (aiStack_30[5] != 0) {
          if (iVar4 != 0) {
            Player_C_FormatIndexedMessage(0xe0,*(undefined4 *)(iVar4 + 4 + DAT_00c0e080 * 4),iVar3);
            return 0;
          }
          Player_C_FormatIndexedMessage(0xe0,s_UNKNOWN_00838044,iVar3);
          return 0;
        }
        if (iVar4 != 0) {
          Player_C_FormatIndexedMessage(0xdf,*(undefined4 *)(iVar4 + 4 + DAT_00c0e080 * 4));
          return 0;
        }
        Player_C_FormatIndexedMessage(0xdf,s_UNKNOWN_00838044);
        return 0;
      }
      puVar1 = *(undefined4 **)(*(int *)(iStack_14 + 4) + 8);
      aiStack_30[6] = *puVar1;
      iStack_14 = puVar1[1];
      iVar3 = ItemStats_GetOrQuery(*(undefined4 *)(iVar3 + 0x24),aiStack_30 + 6,0,0,0);
      if (iVar3 != 0) {
        Player_C_FormatIndexedMessage(0xde,*(undefined4 *)(iVar3 + 8));
        return 0;
      }
    }
  }
  return 0;
}


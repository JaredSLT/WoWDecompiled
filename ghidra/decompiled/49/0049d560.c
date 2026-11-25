
undefined4 ChatFrame_SmsgMessageChat(undefined4 param_1,int *param_2)

{
  int *piVar1;
  char cVar2;
  int iVar3;
  int iVar4;
  char *pcVar5;
  char *pcVar6;
  undefined4 *puVar7;
  undefined4 uVar8;
  char local_a10 [2048];
  char local_210 [304];
  char local_e0 [4];
  undefined1 local_dc [32];
  undefined1 local_bc;
  undefined4 local_bb;
  undefined4 local_3c;
  undefined4 local_38;
  int local_34;
  undefined4 local_30;
  int local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined *local_20;
  undefined4 local_1c;
  char *local_18;
  char *local_14;
  int local_10;
  int local_c;
  char local_5;
  
  piVar1 = param_2;
  local_bc = DAT_00882748;
  puVar7 = &local_bb;
  for (iVar4 = 0x1f; iVar4 != 0; iVar4 = iVar4 + -1) {
    *puVar7 = 0;
    puVar7 = puVar7 + 1;
  }
  *(undefined2 *)puVar7 = 0;
  *(undefined1 *)((int)puVar7 + 2) = 0;
  pcVar6 = (char *)0x0;
  local_10 = 0;
  local_c = 0;
  local_3c = 0;
  local_38 = 0;
  local_5 = '\0';
  local_20 = &DAT_00882748;
  local_28 = 0;
  TheByteReader((int)&param_2 + 3);
  CDataStore_ReadU32_ObjectUpdate(&local_24);
  if ((((param_2._3_1_ == '\0') || (param_2._3_1_ == '\v')) || (param_2._3_1_ == '\x05')) ||
     ((param_2._3_1_ == '\f' || (param_2._3_1_ == '\x01')))) {
    TheEightByteReader(&local_3c);
  }
  if (((param_2._3_1_ == '\v') || (param_2._3_1_ == '\f')) ||
     ((param_2._3_1_ == 'Z' || ((param_2._3_1_ == '\r' || (param_2._3_1_ == '\x1a')))))) {
    CDataStore_ReadU32_ObjectUpdate(&local_30);
    CDataStore_ReadSpan(&local_18,local_30);
    pcVar6 = local_18;
    TheEightByteReader(&local_10);
    CDataStore_ReadU32_ObjectUpdate(&local_1c);
    CDataStore_ReadSpan(&local_18,local_1c);
    local_14 = local_18;
    TheByteReader(&local_5);
    cVar2 = IgnoreList_MatchGuidPair(local_10,local_c);
    if (cVar2 != '\0') {
      return 1;
    }
    cVar2 = QuestTextParser_ExpandTokens(0x800,&local_10);
    if (cVar2 == '\0') {
      if (local_10 == 0 && local_c == 0) {
        return 1;
      }
      iVar4 = NameCache_GetOrQuery(local_10,local_c,&local_10,ChatFrame_FlushPendingChat,0,0);
      if (iVar4 != 0) {
        return 1;
      }
      ChatFrame_QueuePendingChat(local_10,local_c,pcVar6,local_24,0,1,&local_bc,0,0,&DAT_00882748,0);
      return 1;
    }
  }
  else {
    if (param_2._3_1_ == 'Y') {
      CDataStore_ReadU32_ObjectUpdate(&local_30);
      CDataStore_ReadSpan(&local_18,local_30);
      pcVar6 = local_18;
      TheEightByteReader(&local_10);
      CDataStore_ReadU32_ObjectUpdate(&local_1c);
      CDataStore_ReadSpan(&local_18,local_1c);
      local_14 = local_18;
      TheByteReader(&local_5);
      cVar2 = IgnoreList_MatchGuidPair(local_10,local_c);
      if (cVar2 != '\0') {
        return 1;
      }
      param_2 = (int *)CONCAT13(6,param_2._0_3_);
      goto LAB_0049db3c;
    }
    if (((param_2._3_1_ != 'R') && (param_2._3_1_ != 'S')) && (param_2._3_1_ != 'T')) {
      if (param_2._3_1_ == '\x0e') {
        TheCStringReader(&local_bc,0x80);
        CDataStore_ReadU32(&local_28);
      }
      TheEightByteReader(&local_10);
      CDataStore_ReadU32_ObjectUpdate(&local_1c);
      CDataStore_ReadSpan(&local_18,local_1c);
      local_14 = local_18;
      TheByteReader(&local_5);
      if (local_5 == '\x02') {
        local_20 = &DAT_0084484c;
      }
      else if (local_5 == '\x01') {
        local_20 = &DAT_00844848;
      }
      else if (local_5 == '\x03') {
        local_20 = &DAT_008445c4;
      }
      cVar2 = IgnoreList_MatchGuidPair(local_10,local_c);
      if ((cVar2 != '\0') && (local_5 != '\x03')) {
        if (param_2._3_1_ != '\x06') {
          return 1;
        }
        ChatFrame_SendIgnoredGuid(local_10,local_c);
        return 1;
      }
      if (local_10 == 0 && local_c == 0) {
        local_2c = 0;
      }
      else {
        local_2c = NameCache_GetOrQuery(local_10,local_c,&local_10,ChatFrame_FlushPendingChat,0,0);
        if ((local_10 != 0 || local_c != 0) && (local_2c == 0)) {
          ChatFrame_QueuePendingChat(local_10,local_c,0,local_24,0,0,&local_bc,0,0,local_20,local_28);
          return 1;
        }
      }
      local_34 = TheTypedLookup(local_10,local_c,0xac6);
      if (((local_34 != 0) && ((*(uint *)(*(int *)(local_34 + 0x110) + 0xa0) & 0x20000000) == 0)) &&
         ((param_2._3_1_ == '\0' || ((param_2._3_1_ == '\x05' || (param_2._3_1_ == '\x01')))))) {
        iVar4 = 1;
        do {
          SStr_PrintfVaStack(local_dc,0x20,s_LAUGH_WORD_d_00844838,iVar4);
          pcVar6 = (char *)FrameScript_GetText(0);
          if ((pcVar6 == (char *)0x0) || (*pcVar6 == '\0')) {
            if ((param_2._3_1_ != '\0') && (param_2._3_1_ != '\x05')) goto LAB_0049d8b3;
            uVar8 = 0;
            iVar4 = SStr_Len(local_14);
            if (param_2._3_1_ == '\x05') {
              uVar8 = 3;
            }
            else if (iVar4 != 0) {
              if (local_14[iVar4 + -1] == '?') {
                uVar8 = 1;
              }
              else if (local_14[iVar4 + -1] == '!') {
                uVar8 = 2;
              }
            }
            goto LAB_0049d8ab;
          }
          iVar3 = SStr_CmpNI(pcVar6,local_14,0x7fffffff);
          iVar4 = iVar4 + 1;
        } while (iVar3 != 0);
        uVar8 = 4;
LAB_0049d8ab:
        Unit_C_DispatchTableUnlessFlag200000(uVar8);
      }
LAB_0049d8b3:
      if (local_2c == 0) {
        pcVar6 = (char *)0x0;
      }
      else {
        pcVar6 = (char *)(local_2c + 0x30);
        if (*(char *)(local_2c + 0x30) == '\0') {
          SStr_CopyCapped(local_210,local_2c,0x131);
          pcVar6 = local_210;
        }
        else {
          SStr_CopyCapped(local_210,local_2c,0x131);
          SStr_AppendCapped(local_210,&DAT_00844808,0x131);
          iVar4 = SStr_Len(local_210);
          pcVar5 = local_210 + iVar4;
          cVar2 = *pcVar6;
          while ((cVar2 != '\0' && (pcVar5 < local_e0))) {
            if ((cVar2 != ' ') && (cVar2 != '\t')) {
              *pcVar5 = cVar2;
              pcVar5 = pcVar5 + 1;
            }
            cVar2 = pcVar6[1];
            pcVar6 = pcVar6 + 1;
          }
          *pcVar5 = '\0';
          pcVar6 = local_210;
        }
      }
      goto LAB_0049db3c;
    }
    TheEightByteReader(&local_10);
    CDataStore_ReadU32_ObjectUpdate(&local_1c);
    CDataStore_ReadSpan(&local_18,local_1c);
    local_14 = local_18;
    TheByteReader(&local_5);
    cVar2 = IgnoreList_MatchGuidPair(local_10,local_c);
    if (cVar2 != '\0') {
      return 1;
    }
    cVar2 = QuestTextParser_ExpandTokens(0x800,&local_10);
    if (cVar2 == '\0') {
      if (local_10 == 0 && local_c == 0) {
        return 1;
      }
      iVar4 = NameCache_GetOrQuery(local_10,local_c,&local_10,ChatFrame_FlushPendingChat,0,0);
      if (iVar4 != 0) {
        return 1;
      }
      ChatFrame_QueuePendingChat(local_10,local_c,0,local_24,0,1,&local_bc,0,0,&DAT_00882748,0);
      return 1;
    }
  }
  local_14 = local_a10;
LAB_0049db3c:
  iVar4 = (**(code **)(*piVar1 + 0x14))();
  if (iVar4 == 0) {
    (**(code **)(*piVar1 + 0x18))();
    return 1;
  }
  if (DAT_008435fc == 0) {
    ChatFrame_DisplayChatLine(pcVar6,local_24,&local_bc,0,local_20,local_3c,local_38,local_28,local_10,local_c);
    return 1;
  }
  ChatFrame_QueuePendingChat(local_10,local_c,0,local_24,1,0,&local_bc,0,0,local_20,local_28);
  return 1;
}


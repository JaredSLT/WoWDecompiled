
void __fastcall ChatChannel_FlushPendingUsers(int param_1)

{
  byte bVar1;
  char cVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  char *pcVar6;
  char *pcVar7;
  undefined *puVar8;
  char local_2a0 [304];
  char local_170 [8];
  char local_168 [260];
  char local_64 [52];
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined2 *local_24;
  int local_1c;
  int *local_18;
  uint local_14;
  
  local_14 = *(uint *)(param_1 + 0x8c);
  local_1c = param_1;
  if (((local_14 & 1) != 0) || (local_14 == 0)) {
    local_14 = 0;
  }
  for (; ((local_14 & 1) == 0 && (local_14 != 0)); local_14 = *(uint *)(local_14 + 4)) {
    local_28 = 0;
    local_24 = (undefined2 *)0x0;
    iVar3 = NameCache_GetOrQuery(*(undefined4 *)(local_14 + 8),*(undefined4 *)(local_14 + 0xc),&local_28,0,0
                         ,0);
    if (iVar3 == 0) {
      return;
    }
  }
  local_14 = *(uint *)(param_1 + 0x8c);
  local_168[0] = '\0';
  local_18 = (int *)0x0;
  if (((local_14 & 1) != 0) || (local_14 == 0)) {
    local_14 = 0;
  }
  while (((local_14 & 1) == 0 && (local_14 != 0))) {
    local_30 = 0;
    local_2c = 0;
    iVar3 = NameCache_GetOrQuery(*(undefined4 *)(local_14 + 8),*(undefined4 *)(local_14 + 0xc),&local_30,0,0
                         ,0);
    bVar1 = *(byte *)(local_14 + 0x10);
    puVar8 = &DAT_00882748;
    if ((bVar1 & 1) == 0) {
      if ((bVar1 & 2) == 0) {
        if (((*(byte *)(param_1 + 0x90) & 2) != 0) && ((bVar1 & 4) == 0)) {
          puVar8 = &DAT_00844810;
        }
      }
      else {
        puVar8 = &DAT_00844814;
      }
    }
    else {
      puVar8 = &DAT_00833180;
    }
    local_24 = &DAT_0084480c;
    if (local_168[0] == '\0') {
      local_24 = (undefined2 *)&DAT_00882748;
    }
    pcVar6 = (char *)(iVar3 + 0x30);
    if (*(char *)(iVar3 + 0x30) == '\0') {
      SStr_CopyCapped(local_2a0,iVar3,0x131);
    }
    else {
      SStr_CopyCapped(local_2a0,iVar3,0x131);
      SStr_AppendCapped(local_2a0,&DAT_00844808,0x131);
      iVar3 = SStr_Len(local_2a0);
      pcVar7 = local_2a0 + iVar3;
      cVar2 = *pcVar6;
      while ((cVar2 != '\0' && (pcVar7 < local_170))) {
        if ((cVar2 != ' ') && (cVar2 != '\t')) {
          *pcVar7 = cVar2;
          pcVar7 = pcVar7 + 1;
        }
        cVar2 = pcVar6[1];
        pcVar6 = pcVar6 + 1;
      }
      *pcVar7 = '\0';
    }
    SStr_PrintfVaStack(local_64,0x33,s__s_s_s_008362d8,local_24,puVar8,local_2a0);
    iVar3 = SStr_Len(local_64);
    iVar4 = SStr_Len(local_168);
    if ((uint)(iVar3 + iVar4) < 0x100) {
      SStr_AppendCapped(local_168,local_64,0x7fffffff);
      local_14 = *(uint *)(local_14 + 4);
      local_18 = (int *)((int)local_18 + 1);
      param_1 = local_1c;
    }
    else {
      ChatFrame_DisplayChatLine(0,0,local_1c + 4,0,0,0,0,0,0,0);
      local_168[0] = '\0';
      if (local_64[0] == ',') {
        pcVar6 = local_64 + 2;
        pcVar7 = local_64;
        for (iVar3 = 0x33; iVar3 != 0; iVar3 = iVar3 + -1) {
          *pcVar7 = *pcVar6;
          pcVar6 = pcVar6 + 1;
          pcVar7 = pcVar7 + 1;
        }
      }
      SStr_AppendCapped(local_168,local_64,0x7fffffff);
      local_14 = *(uint *)(local_14 + 4);
      local_18 = (int *)0x1;
      param_1 = local_1c;
    }
  }
  if (local_18 != (int *)0x0) {
    ChatFrame_DisplayChatLine(0,0,param_1 + 4,0,0,0,0,0,0,0);
  }
  while ((local_18 = *(int **)(param_1 + 0x8c), ((uint)local_18 & 1) == 0 &&
         (local_18 != (int *)0x0))) {
    ChatChannel_UnlinkNode();
    if (*local_18 != 0) {
      piVar5 = (int *)PENDINGUSERLIST_LinkByteOrOffset(0xffffffff);
      *piVar5 = *local_18;
      *(int *)(*local_18 + 4) = local_18[1];
      *local_18 = 0;
      local_18[1] = 0;
    }
    SMem3_FreeLockedAlways1(local_18,s___AUPENDINGUSERLIST___00844224,0xfffffffe,0);
  }
  return;
}



void __thiscall LootRoll_ShowChoiceChatAndFree(int *param_1,undefined4 param_2)

{
  uint uVar1;
  char cVar2;
  int *piVar3;
  char *pcVar4;
  undefined4 uVar5;
  int iVar6;
  undefined *puVar7;
  undefined8 uVar8;
  int iVar9;
  undefined4 uVar10;
  int iVar11;
  int iVar12;
  undefined1 *puVar13;
  undefined1 local_904 [2048];
  undefined1 local_104 [256];
  
  if ((DAT_00b4e2bc != 0) && (*(int *)(DAT_00b4e2bc + 0x28) == 0)) {
    if (param_1 == (int *)0x0) {
      return;
    }
    if (*param_1 != 0) {
      piVar3 = (int *)PendingLootRoll_ResolveLink(0xffffffff);
      *piVar3 = *param_1;
      *(int *)(*param_1 + 4) = param_1[1];
      *param_1 = 0;
      param_1[1] = 0;
    }
    SMem3_FreeLockedAlways1(param_1,s_delete_0082e1f8,0xffffffff,0);
    return;
  }
  pcVar4 = (char *)ItemQuality_ColorCode();
  puVar7 = &DAT_00844538;
  if (*pcVar4 == '\0') {
    puVar7 = &DAT_00882748;
  }
  ITEM_SUFFIX_TEMPLATE(param_1[7],param_1[8]);
  uVar8 = TheActivePlayerGetter();
  if ((param_1[0xc] == (int)uVar8) && (param_1[0xd] == (int)((ulonglong)uVar8 >> 0x20))) {
    if ((param_1[0x10] == 2) && ((char)param_1[0xe] < '\0')) {
      iVar12 = param_1[9];
      iVar11 = param_1[8];
      puVar13 = local_104;
      iVar9 = param_1[7];
      uVar10 = 0;
      uVar5 = FrameScript_GetText(0);
      SStr_PrintfVaStack(local_904,0x800,uVar5,pcVar4,iVar9,uVar10,iVar11,iVar12,puVar13,puVar7);
      goto LAB_0061c36d;
    }
    cVar2 = (char)param_1[0xe];
    if (cVar2 < '\0') {
      iVar12 = param_1[9];
      iVar11 = param_1[8];
      puVar13 = local_104;
      iVar9 = param_1[7];
      uVar10 = 0;
      uVar5 = FrameScript_GetText(0);
      SStr_PrintfVaStack(local_904,0x800,uVar5,pcVar4,iVar9,uVar10,iVar11,iVar12,puVar13,puVar7);
      goto LAB_0061c36d;
    }
    if (param_1[0x10] == 0) {
      iVar12 = param_1[9];
      iVar11 = param_1[8];
      puVar13 = local_104;
      iVar9 = param_1[7];
      uVar10 = 0;
      uVar5 = FrameScript_GetText(0);
      SStr_PrintfVaStack(local_904,0x800,uVar5,pcVar4,iVar9,uVar10,iVar11,iVar12,puVar13,puVar7);
      goto LAB_0061c36d;
    }
  }
  else {
    if ((param_1[0x10] == 2) && ((char)param_1[0xe] < '\0')) {
      iVar12 = param_1[9];
      iVar11 = param_1[8];
      puVar13 = local_104;
      iVar9 = param_1[7];
      uVar10 = 0;
      uVar5 = FrameScript_GetText(0);
      SStr_PrintfVaStack(local_904,0x800,uVar5,param_2,pcVar4,iVar9,uVar10,iVar11,iVar12,puVar13,puVar7);
      goto LAB_0061c36d;
    }
    cVar2 = (char)param_1[0xe];
    if (cVar2 < '\0') {
      iVar12 = param_1[9];
      iVar11 = param_1[8];
      puVar13 = local_104;
      iVar9 = param_1[7];
      uVar10 = 0;
      uVar5 = FrameScript_GetText(0);
      SStr_PrintfVaStack(local_904,0x800,uVar5,param_2,pcVar4,iVar9,uVar10,iVar11,iVar12,puVar13,puVar7);
      goto LAB_0061c36d;
    }
    if (param_1[0x10] == 0) {
      iVar12 = param_1[9];
      iVar11 = param_1[8];
      puVar13 = local_104;
      iVar9 = param_1[7];
      uVar10 = 0;
      uVar5 = FrameScript_GetText(0);
      SStr_PrintfVaStack(local_904,0x800,uVar5,param_2,pcVar4,iVar9,uVar10,iVar11,iVar12,puVar13,puVar7);
      goto LAB_0061c36d;
    }
  }
  iVar12 = param_1[9];
  puVar13 = local_104;
  iVar11 = param_1[8];
  iVar9 = param_1[7];
  uVar10 = 0;
  iVar6 = (int)cVar2;
  uVar5 = FrameScript_GetText(0);
  SStr_PrintfVaStack(local_904,0x800,uVar5,iVar6,pcVar4,iVar9,uVar10,iVar11,iVar12,puVar13,puVar7,param_2)
  ;
LAB_0061c36d:
  ChatFrame_DisplayChatLine(0,0,0,0,0,0,0,0,0,0);
  iVar12 = *param_1;
  if (iVar12 != 0) {
    uVar1 = param_1[1];
    if (((uVar1 & 1) == 0) && (uVar1 != 0)) {
      piVar3 = (int *)((int)param_1 + (uVar1 - *(int *)(iVar12 + 4)));
    }
    else {
      piVar3 = (int *)(uVar1 & 0xfffffffe);
    }
    *piVar3 = iVar12;
    *(int *)(*param_1 + 4) = param_1[1];
    *param_1 = 0;
    param_1[1] = 0;
  }
  SMem3_FreeLockedAlways1(param_1,s_delete_0082e1f8,0xffffffff,0);
  return;
}


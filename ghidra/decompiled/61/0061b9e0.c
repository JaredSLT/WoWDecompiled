
void __fastcall LootRoll_ShowWonChatAndFree(undefined4 param_1,int *param_2,undefined4 param_3)

{
  uint uVar1;
  char *pcVar2;
  undefined4 uVar3;
  int iVar4;
  int *piVar5;
  undefined *puVar6;
  undefined8 uVar7;
  int iVar8;
  undefined4 uVar9;
  int iVar10;
  int iVar11;
  undefined1 *puVar12;
  undefined1 local_904 [2048];
  undefined1 local_104 [256];
  
  pcVar2 = (char *)ItemQuality_ColorCode();
  puVar6 = &DAT_00844538;
  if (*pcVar2 == '\0') {
    puVar6 = &DAT_00882748;
  }
  ITEM_SUFFIX_TEMPLATE(param_2[7],param_2[8]);
  uVar7 = TheActivePlayerGetter();
  if ((param_2[0xc] == (int)uVar7) && (param_2[0xd] == (int)((ulonglong)uVar7 >> 0x20))) {
    if ((DAT_00b4e2bc == 0) || (*(int *)(DAT_00b4e2bc + 0x28) == 0)) {
      iVar11 = param_2[9];
      iVar10 = param_2[8];
      puVar12 = local_104;
      iVar8 = param_2[7];
      iVar4 = (int)(char)param_2[0xe];
      uVar3 = 0;
      if (param_2[0x10] == 1) {
        uVar9 = FrameScript_GetText(0);
        SStr_PrintfVaStack(local_904,0x800,uVar9,iVar4,pcVar2,iVar8,uVar3,iVar10,iVar11,puVar12,puVar6);
      }
      else {
        uVar3 = FrameScript_GetText(0);
        SStr_PrintfVaStack(local_904,0x800,uVar3);
      }
    }
    else {
      iVar11 = param_2[9];
      iVar10 = param_2[8];
      puVar12 = local_104;
      iVar8 = param_2[7];
      uVar9 = 0;
      uVar3 = FrameScript_GetText(0);
      SStr_PrintfVaStack(local_904,0x800,uVar3,pcVar2,iVar8,uVar9,iVar10,iVar11,puVar12,puVar6);
    }
  }
  else if ((DAT_00b4e2bc == 0) || (*(int *)(DAT_00b4e2bc + 0x28) == 0)) {
    if (param_2[0x10] == 1) {
      iVar11 = param_2[9];
      iVar10 = param_2[8];
      puVar12 = local_104;
      iVar8 = param_2[7];
      iVar4 = (int)(char)param_2[0xe];
      uVar9 = 0;
      uVar3 = FrameScript_GetText(0);
    }
    else {
      iVar11 = param_2[9];
      iVar10 = param_2[8];
      puVar12 = local_104;
      iVar8 = param_2[7];
      iVar4 = (int)(char)param_2[0xe];
      uVar9 = 0;
      uVar3 = FrameScript_GetText(0);
    }
    SStr_PrintfVaStack(local_904,0x800,uVar3,param_3,iVar4,pcVar2,iVar8,uVar9,iVar10,iVar11,puVar12,puVar6
                );
  }
  else {
    iVar11 = param_2[9];
    iVar10 = param_2[8];
    puVar12 = local_104;
    iVar8 = param_2[7];
    uVar9 = 0;
    uVar3 = FrameScript_GetText(0);
    SStr_PrintfVaStack(local_904,0x800,uVar3,param_3,pcVar2,iVar8,uVar9,iVar10,iVar11,puVar12,puVar6);
  }
  ChatFrame_DisplayChatLine(0,0,0,0,0,0,0,0,0,0);
  if (*(char *)((int)param_2 + 0x3a) == '\0') {
    FrameScript_SignalEventArgs(0x1fa,&DAT_00835154,param_2[2]);
    DAT_00c4dda8 = DAT_00c4dda8 + -1;
  }
  iVar11 = *param_2;
  if (iVar11 != 0) {
    uVar1 = param_2[1];
    if (((uVar1 & 1) == 0) && (uVar1 != 0)) {
      piVar5 = (int *)((int)param_2 + (uVar1 - *(int *)(iVar11 + 4)));
    }
    else {
      piVar5 = (int *)(uVar1 & 0xfffffffe);
    }
    *piVar5 = iVar11;
    *(int *)(*param_2 + 4) = param_2[1];
    *param_2 = 0;
    param_2[1] = 0;
  }
  SMem3_FreeLockedAlways1(param_2,s_delete_0082e1f8,0xffffffff,0);
  PendingLootRoll_FlushDeferredStart();
  return;
}


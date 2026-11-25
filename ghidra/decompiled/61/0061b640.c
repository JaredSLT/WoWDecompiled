
void __fastcall LOOT_ROLL_ALL_PASSED(undefined4 param_1,int *param_2)

{
  uint uVar1;
  char *pcVar2;
  undefined4 uVar3;
  int *piVar4;
  undefined *puVar5;
  int iVar6;
  undefined4 uVar7;
  int iVar8;
  int iVar9;
  undefined1 *puVar10;
  undefined1 local_c04 [2048];
  undefined1 local_404 [1024];
  
  pcVar2 = (char *)ItemQuality_ColorCode();
  puVar5 = &DAT_00844538;
  if (*pcVar2 == '\0') {
    puVar5 = &DAT_00882748;
  }
  ITEM_SUFFIX_TEMPLATE(param_2[7],param_2[8]);
  iVar9 = param_2[9];
  iVar8 = param_2[8];
  puVar10 = local_404;
  iVar6 = param_2[7];
  uVar7 = 0;
  uVar3 = FrameScript_GetText(0);
  SStr_PrintfVaStack(local_c04,0x800,uVar3,pcVar2,iVar6,uVar7,iVar8,iVar9,puVar10,puVar5);
  ChatFrame_DisplayChatLine(0,0,0,0,0,0,0,0,0,0);
  if (*(char *)((int)param_2 + 0x3a) == '\0') {
    FrameScript_SignalEventArgs(0x1fa,&DAT_00835154,param_2[2]);
    DAT_00c4dda8 = DAT_00c4dda8 + -1;
  }
  iVar9 = *param_2;
  if (iVar9 != 0) {
    uVar1 = param_2[1];
    if (((uVar1 & 1) == 0) && (uVar1 != 0)) {
      piVar4 = (int *)((int)param_2 + (uVar1 - *(int *)(iVar9 + 4)));
    }
    else {
      piVar4 = (int *)(uVar1 & 0xfffffffe);
    }
    *piVar4 = iVar9;
    *(int *)(*param_2 + 4) = param_2[1];
    *param_2 = 0;
    param_2[1] = 0;
  }
  SMem3_FreeLockedAlways1(param_2,s_delete_0082e1f8,0xffffffff,0);
  PendingLootRoll_FlushDeferredStart();
  return;
}


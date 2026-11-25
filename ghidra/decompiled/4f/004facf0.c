
void __fastcall MerchantFrame_ReplaceList(undefined4 *param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  uint uVar2;
  int *piVar3;
  undefined4 *puVar4;
  
  if (DAT_00bddfa8 != 0) {
    piVar3 = (int *)&DAT_00bdd11c;
    do {
      if (*piVar3 != 0) {
        ItemStats_CancelCallback(*piVar3,thunk_Merchant_ReleaseQueryAndSignal,0);
      }
      piVar3 = piVar3 + 7;
    } while ((int)piVar3 < 0xbddf1c);
  }
  TutorialTimer_ScheduleOrPopup();
  GameUI_SetInteractGuid(DAT_00bddf58);
  DAT_00bddfa0 = param_3;
  puVar4 = &DAT_00bdd118;
  for (iVar1 = 0x380; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar4 = 0;
    puVar4 = puVar4 + 1;
  }
  DAT_00bddfa4 = param_4;
  puVar4 = &DAT_00bdd118;
  for (uVar2 = (uint)(param_2 * 0x1c) >> 2; uVar2 != 0; uVar2 = uVar2 - 1) {
    *puVar4 = *param_1;
    param_1 = param_1 + 1;
    puVar4 = puVar4 + 1;
  }
  for (iVar1 = 0; iVar1 != 0; iVar1 = iVar1 + -1) {
    *(undefined1 *)puVar4 = *(undefined1 *)param_1;
    param_1 = (undefined4 *)((int)param_1 + 1);
    puVar4 = (undefined4 *)((int)puVar4 + 1);
  }
  DAT_00bddfb0 = 0;
  DAT_00bddfa8 = param_2;
  FrameScript_SignalEvent();
  return;
}



void __fastcall EventReg_FreeChainsAt24And30(int param_1)

{
  int *piVar1;
  uint uVar2;
  int *piVar3;
  uint uVar4;
  
  uVar4 = *(uint *)(param_1 + 0x24);
  if (((uVar4 & 1) != 0) || (uVar4 == 0)) {
    uVar4 = 0;
  }
  while (((uVar4 & 1) == 0 && (uVar4 != 0))) {
    uVar2 = *(uint *)(uVar4 + 4);
    Import_EnterCriticalSection();
    OffsetLink_ZeroCountsThenUnlink();
    Freelist_PushNodeDecLive(uVar4,0,0);
    Import_LeaveCriticalSection_3();
    uVar4 = uVar2;
  }
  uVar4 = *(uint *)(param_1 + 0x30);
  if (((uVar4 & 1) != 0) || (uVar4 == 0)) {
    uVar4 = 0;
  }
  while (((uVar4 & 1) == 0 && (uVar4 != 0))) {
    uVar2 = *(uint *)(uVar4 + 4);
    Import_EnterCriticalSection();
    RefObj_SwapIncDecReturn(0);
    *(undefined4 *)(uVar4 + 0xc) = 0xffffffff;
    RefObj_DecRefAndCallDtor();
    OffsetLink_UnlinkAndZeroPair();
    Freelist_PushNodeDecLive(uVar4,0,0);
    Import_LeaveCriticalSection_3();
    uVar4 = uVar2;
  }
  while (((*(uint *)(param_1 + 0x30) & 1) == 0 && (*(uint *)(param_1 + 0x30) != 0))) {
    Code_568b3185_2();
  }
  Code_568b3185_2();
  piVar1 = (int *)(param_1 + 0x20);
  while (((*(uint *)(param_1 + 0x24) & 1) == 0 && (*(uint *)(param_1 + 0x24) != 0))) {
    Code_568b3185();
  }
  if (*piVar1 != 0) {
    piVar3 = (int *)EventReg_Callback_NextObject(0xffffffff);
    *piVar3 = *piVar1;
    *(undefined4 *)(*piVar1 + 4) = *(undefined4 *)(param_1 + 0x24);
    *piVar1 = 0;
    *(undefined4 *)(param_1 + 0x24) = 0;
  }
  EventReg_UnlinkNode();
  piVar1 = (int *)(param_1 + 4);
  if (*(int *)(param_1 + 4) != 0) {
    piVar3 = (int *)OffsetLink_ResolveMaskedPrev(0xffffffff);
    *piVar3 = *piVar1;
    *(undefined4 *)(*piVar1 + 4) = *(undefined4 *)(param_1 + 8);
    *piVar1 = 0;
    *(undefined4 *)(param_1 + 8) = 0;
  }
  return;
}


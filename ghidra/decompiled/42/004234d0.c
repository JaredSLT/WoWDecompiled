
void __fastcall EvtTimerHeap_ClearArray(int param_1)

{
  int iVar1;
  uint uVar2;
  
  uVar2 = 0;
  if (*(int *)(param_1 + 4) != 0) {
    do {
      iVar1 = *(int *)(*(int *)(param_1 + 8) + uVar2 * 4) + *(int *)(param_1 + 0x10);
      *(undefined4 *)(iVar1 + 4) = 0;
      *(undefined4 *)(iVar1 + 8) = 0;
      uVar2 = uVar2 + 1;
    } while (uVar2 < *(uint *)(param_1 + 4));
  }
  if (*(int *)(param_1 + 8) != 0) {
    SMem3_FreeLockedAlways1(*(int *)(param_1 + 8),s__PAX_00832d9c,0xfffffffe,0);
  }
  return;
}


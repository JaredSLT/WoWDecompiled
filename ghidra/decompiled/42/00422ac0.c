
void __fastcall EvtThread_ClearDueHeap(int *param_1)

{
  int iVar1;
  uint uVar2;
  
  uVar2 = 0;
  if (param_1[10] != 0) {
    do {
      iVar1 = *(int *)(param_1[0xb] + uVar2 * 4) + param_1[0xd];
      *(undefined4 *)(iVar1 + 4) = 0;
      *(undefined4 *)(iVar1 + 8) = 0;
      uVar2 = uVar2 + 1;
    } while (uVar2 < (uint)param_1[10]);
  }
  if (param_1[0xb] != 0) {
    SMem3_FreeLockedAlways1(param_1[0xb],s__PAX_00832d9c,0xfffffffe,0);
  }
  thunk_CloseHandleAndClear();
  iVar1 = *param_1;
  if (iVar1 != 0) {
    uVar2 = param_1[1];
    if (((uVar2 & 1) != 0) || (uVar2 == 0)) {
      *(int *)(uVar2 & 0xfffffffe) = iVar1;
      *(int *)(*param_1 + 4) = param_1[1];
      *param_1 = 0;
      param_1[1] = 0;
      return;
    }
    *(int *)((int)param_1 + (uVar2 - *(int *)(iVar1 + 4))) = iVar1;
    *(int *)(*param_1 + 4) = param_1[1];
    *param_1 = 0;
    param_1[1] = 0;
  }
  return;
}


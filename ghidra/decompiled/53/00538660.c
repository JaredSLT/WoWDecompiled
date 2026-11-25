
void __fastcall NetInternal_DestroyEventQueue(int param_1)

{
  int iVar1;
  uint uVar2;
  int *piVar3;
  int *piVar4;
  int *piVar5;
  
  NetInternal_FreeEventQueue();
  piVar5 = (int *)(param_1 + 0x20);
  while ((piVar3 = *(int **)(param_1 + 0x24), ((uint)piVar3 & 1) == 0 && (piVar3 != (int *)0x0))) {
    iVar1 = *piVar3;
    if (iVar1 != 0) {
      uVar2 = piVar3[1];
      if (((uVar2 & 1) == 0) && (uVar2 != 0)) {
        piVar4 = (int *)((int)piVar3 + (uVar2 - *(int *)(iVar1 + 4)));
      }
      else {
        piVar4 = (int *)(uVar2 & 0xfffffffe);
      }
      *piVar4 = iVar1;
      *(int *)(*piVar3 + 4) = piVar3[1];
      *piVar3 = 0;
      piVar3[1] = 0;
    }
  }
  iVar1 = *piVar5;
  if (iVar1 != 0) {
    uVar2 = *(uint *)(param_1 + 0x24);
    if (((uVar2 & 1) == 0) && (uVar2 != 0)) {
      piVar3 = (int *)((int)piVar5 + (uVar2 - *(int *)(iVar1 + 4)));
    }
    else {
      piVar3 = (int *)(uVar2 & 0xfffffffe);
    }
    *piVar3 = iVar1;
    *(undefined4 *)(*piVar5 + 4) = *(undefined4 *)(param_1 + 0x24);
    *piVar5 = 0;
    *(undefined4 *)(param_1 + 0x24) = 0;
  }
  Import_DeleteCriticalSection_8();
  return;
}


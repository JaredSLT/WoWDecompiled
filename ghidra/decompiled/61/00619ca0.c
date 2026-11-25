
void __fastcall Object_RelinkNodeAt118(int param_1)

{
  uint uVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  int iVar5;
  
  if (*(int *)(param_1 + 4) == 0) {
    iVar2 = thunk_ObjectMgr_GetFieldD4OrZero();
    if (iVar2 != 0) {
      piVar3 = (int *)(*(int *)(iVar2 + 0x118) + param_1);
      iVar5 = *piVar3;
      if (iVar5 != 0) {
        uVar1 = piVar3[1];
        if (((uVar1 & 1) == 0) && (uVar1 != 0)) {
          piVar4 = (int *)((int)piVar3 + (uVar1 - *(int *)(iVar5 + 4)));
        }
        else {
          piVar4 = (int *)(uVar1 & 0xfffffffe);
        }
        *piVar4 = iVar5;
        *(int *)(*piVar3 + 4) = piVar3[1];
        *piVar3 = 0;
        piVar3[1] = 0;
      }
      piVar4 = (int *)(iVar2 + 0x11c);
      *piVar3 = (int)piVar4;
      piVar3[1] = *(int *)(iVar2 + 0x120);
      iVar5 = *(int *)(iVar2 + 0x118);
      uVar1 = *(uint *)(iVar2 + 0x120);
      if (((uVar1 & 1) != 0) || (uVar1 == 0)) {
        *(int **)(uVar1 & 0xfffffffe) = piVar3;
        *(int *)(iVar2 + 0x120) = param_1;
        return;
      }
      if (iVar5 < 0) {
        iVar5 = (int)piVar4 - *(int *)(*piVar4 + 4);
      }
      *(int **)(uVar1 + iVar5) = piVar3;
      *(int *)(iVar2 + 0x120) = param_1;
    }
  }
  return;
}


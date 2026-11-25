
void __thiscall C3Vector_AssignCount(int param_1,int param_2,int param_3)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  int iVar4;
  undefined4 *puVar5;
  
  iVar1 = param_3;
  *(int *)(param_1 + 8) = param_3;
  if ((*(int *)(param_1 + 0x10) != 0) || (param_3 != 0)) {
    uVar2 = SMem3_ReallocCopyZeroTail(*(int *)(param_1 + 0x10),param_3 * 0xc,s___AVC3Vector_NTempest___0082f230,
                         0xfffffffe,0);
    *(undefined4 *)(param_1 + 0x10) = uVar2;
    if (param_3 != 0) {
      iVar4 = 0;
      do {
        puVar3 = (undefined4 *)(*(int *)(param_1 + 0x10) + iVar4);
        if (puVar3 != (undefined4 *)0x0) {
          puVar5 = (undefined4 *)(param_2 + iVar4);
          *puVar3 = *puVar5;
          puVar3[1] = puVar5[1];
          puVar3[2] = puVar5[2];
        }
        iVar4 = iVar4 + 0xc;
        param_3 = param_3 + -1;
      } while (param_3 != 0);
    }
  }
  *(int *)(param_1 + 0xc) = iVar1;
  return;
}


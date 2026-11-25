
void __thiscall C3Vector_AssignArray(int *param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  
  iVar1 = param_2;
  *param_1 = param_2;
  if ((param_1[2] != 0) || (param_2 != 0)) {
    iVar2 = SMem3_ReallocCopyZeroTail(param_1[2],param_2 * 0xc,s___AVC3Vector_NTempest___0082f230,0xfffffffe,0);
    param_1[2] = iVar2;
    if (param_2 != 0) {
      iVar2 = 0;
      do {
        puVar3 = (undefined4 *)(param_1[2] + iVar2);
        if (puVar3 != (undefined4 *)0x0) {
          puVar4 = (undefined4 *)(param_3 + iVar2);
          *puVar3 = *puVar4;
          puVar3[1] = puVar4[1];
          puVar3[2] = puVar4[2];
        }
        iVar2 = iVar2 + 0xc;
        param_2 = param_2 + -1;
      } while (param_2 != 0);
    }
  }
  param_1[1] = iVar1;
  return;
}


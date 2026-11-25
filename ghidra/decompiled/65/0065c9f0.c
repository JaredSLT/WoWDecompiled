
uint * __thiscall FOUNDPARAM_AssignArray(uint *param_1,uint *param_2)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  undefined4 *puVar5;
  
  if (param_1 != param_2) {
    uVar2 = param_2[2];
    uVar3 = param_2[1];
    *param_1 = uVar3;
    if ((param_1[2] != 0) || (uVar3 != 0)) {
      uVar4 = SMem3_ReallocCopyZeroTail(param_1[2],uVar3 * 8,s___AU_FOUNDPARAM___00866af0,0xfffffffe,0);
      param_1[2] = uVar4;
    }
    uVar4 = 0;
    if (uVar3 != 0) {
      do {
        iVar1 = uVar4 * 8;
        puVar5 = (undefined4 *)(param_1[2] + iVar1);
        if (puVar5 != (undefined4 *)0x0) {
          *puVar5 = *(undefined4 *)(iVar1 + uVar2);
          puVar5[1] = *(undefined4 *)(iVar1 + 4 + uVar2);
        }
        uVar4 = uVar4 + 1;
      } while (uVar4 < uVar3);
    }
    param_1[1] = uVar3;
  }
  param_1[3] = param_2[3];
  return param_1;
}


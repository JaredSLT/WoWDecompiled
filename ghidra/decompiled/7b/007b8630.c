
void __thiscall CRibbonMat_AssignCount(uint *param_1,uint param_2,int param_3)

{
  int iVar1;
  uint uVar2;
  undefined4 *puVar3;
  
  *param_1 = param_2;
  if ((param_1[2] != 0) || (param_2 != 0)) {
    uVar2 = SMem3_ReallocCopyZeroTail(param_1[2],param_2 * 8,s___AUCRibbonMat___0087327c,0xfffffffe,0);
    param_1[2] = uVar2;
  }
  uVar2 = 0;
  if (param_2 != 0) {
    do {
      iVar1 = uVar2 * 8;
      puVar3 = (undefined4 *)(param_1[2] + iVar1);
      if (puVar3 != (undefined4 *)0x0) {
        *puVar3 = *(undefined4 *)(iVar1 + param_3);
        puVar3[1] = *(undefined4 *)(iVar1 + 4 + param_3);
      }
      uVar2 = uVar2 + 1;
    } while (uVar2 < param_2);
  }
  param_1[1] = param_2;
  return;
}


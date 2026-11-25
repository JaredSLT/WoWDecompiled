
uint * __thiscall UShortG_CloneCountAndFieldC(uint *param_1,int param_2)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  undefined2 *puVar4;
  
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  iVar1 = *(int *)(param_2 + 8);
  uVar2 = *(uint *)(param_2 + 4);
  *param_1 = uVar2;
  if (uVar2 != 0) {
    uVar3 = SMem3_ReallocCopyZeroTail(0,uVar2 * 2,s__G_0084f2d0,0xfffffffe,0);
    param_1[2] = uVar3;
  }
  uVar3 = 0;
  if (uVar2 != 0) {
    do {
      puVar4 = (undefined2 *)(param_1[2] + uVar3 * 2);
      if (puVar4 != (undefined2 *)0x0) {
        *puVar4 = *(undefined2 *)(uVar3 * 2 + iVar1);
      }
      uVar3 = uVar3 + 1;
    } while (uVar3 < uVar2);
  }
  param_1[1] = uVar2;
  param_1[3] = *(uint *)(param_2 + 0xc);
  return param_1;
}


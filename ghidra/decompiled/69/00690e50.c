
uint * __thiscall C2Vector_Copy(uint *param_1,int param_2)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  undefined4 *puVar5;
  
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  iVar2 = *(int *)(param_2 + 8);
  uVar3 = *(uint *)(param_2 + 4);
  *param_1 = uVar3;
  if (uVar3 != 0) {
    uVar4 = SMem3_ReallocCopyZeroTail(0,uVar3 * 8,s___AVC2Vector_NTempest___0085ab48,0xfffffffe,0);
    param_1[2] = uVar4;
  }
  uVar4 = 0;
  if (uVar3 != 0) {
    do {
      iVar1 = uVar4 * 8;
      puVar5 = (undefined4 *)(param_1[2] + iVar1);
      if (puVar5 != (undefined4 *)0x0) {
        *puVar5 = *(undefined4 *)(iVar1 + iVar2);
        puVar5[1] = *(undefined4 *)(iVar1 + 4 + iVar2);
      }
      uVar4 = uVar4 + 1;
    } while (uVar4 < uVar3);
  }
  param_1[1] = uVar3;
  return param_1;
}


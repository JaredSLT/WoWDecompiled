
void __thiscall LODArrays_Resize(uint *param_1,uint param_2)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  undefined4 *puVar4;
  int iVar5;
  
  uVar2 = param_2;
  uVar1 = param_1[2];
  if (param_2 < param_1[1]) {
    do {
      LODIndexFix_FreeBuf();
      SMem3_FreeField8TagG();
      C2Vector_FreeStorage();
      C2Vector_FreeStorage();
      param_2 = param_2 + 1;
    } while (param_2 < param_1[1]);
  }
  *param_1 = uVar2;
  uVar3 = SMem3_ReallocCopyZeroTail(uVar1,uVar2 * 0x44,s___AULODArrays___0086a204,0xfffffffe,0x10);
  param_1[2] = uVar3;
  if (uVar3 == 0) {
    uVar3 = SMem3_AllocThenZeroIfFlag8(uVar2 * 0x44,s___AULODArrays___0086a204,0xfffffffe,0);
    param_1[2] = uVar3;
    if (uVar1 != 0) {
      param_2 = uVar2;
      if (param_1[1] <= uVar2) {
        param_2 = param_1[1];
      }
      if (param_2 != 0) {
        puVar4 = (undefined4 *)(uVar1 + 0xc);
        do {
          iVar5 = (int)puVar4 + param_1[2] + (-0xc - uVar1);
          if (iVar5 != 0) {
            C2Vector_Copy(puVar4 + -3);
            *(undefined4 *)(iVar5 + 0xc) = *puVar4;
            C2Vector_Copy(puVar4 + 1);
            *(undefined4 *)(iVar5 + 0x1c) = puVar4[4];
            UShortG_CloneCountAndFieldC(puVar4 + 5);
            *(undefined4 *)(iVar5 + 0x30) = puVar4[9];
            LODIndexFix_Copy(puVar4 + 10);
          }
          LODIndexFix_FreeBuf();
          SMem3_FreeField8TagG();
          C2Vector_FreeStorage();
          C2Vector_FreeStorage();
          puVar4 = puVar4 + 0x11;
          param_2 = param_2 - 1;
        } while (param_2 != 0);
      }
      SMem3_FreeLockedAlways1(uVar1,s___AULODArrays___0086a204,0xfffffffe,0);
    }
  }
  return;
}


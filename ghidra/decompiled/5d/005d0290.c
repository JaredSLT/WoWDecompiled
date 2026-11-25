
undefined4 * __thiscall Field24_hash_destroy(undefined4 *param_1,byte param_2)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  int *piVar4;
  
  *param_1 = &PTR_FUN_0080a91c;
  if (param_1[9] != 0) {
    FT_Done_Face();
  }
  if (param_1[8] != 0) {
    SFile2_FreeBytes(param_1[8]);
  }
  *param_1 = &PTR_FUN_0080257c;
  if (param_1[7] != 0) {
    SMem3_FreeLockedAlways1(param_1[7],s__________Storm_h_stpl_h_00832b00,0x8b3,0);
  }
  piVar1 = param_1 + 5;
  iVar2 = *piVar1;
  if (iVar2 != 0) {
    uVar3 = param_1[6];
    if (((uVar3 & 1) == 0) && (uVar3 != 0)) {
      piVar4 = (int *)((int)piVar1 + (uVar3 - *(int *)(iVar2 + 4)));
    }
    else {
      piVar4 = (int *)(uVar3 & 0xfffffffe);
    }
    *piVar4 = iVar2;
    *(undefined4 *)(*piVar1 + 4) = param_1[6];
    *piVar1 = 0;
    param_1[6] = 0;
  }
  iVar2 = param_1[3];
  piVar1 = param_1 + 3;
  if (iVar2 != 0) {
    uVar3 = param_1[4];
    if (((uVar3 & 1) == 0) && (uVar3 != 0)) {
      piVar4 = (int *)((int)piVar1 + (uVar3 - *(int *)(iVar2 + 4)));
    }
    else {
      piVar4 = (int *)(uVar3 & 0xfffffffe);
    }
    *piVar4 = iVar2;
    *(undefined4 *)(*piVar1 + 4) = param_1[4];
    *piVar1 = 0;
    param_1[4] = 0;
  }
  if ((param_2 & 1) != 0) {
    SMem3_FreeLockedAlways1(param_1,s_delete_0082e1f8,0xffffffff,0);
  }
  return param_1;
}


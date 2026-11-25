
/* re-world.md: named as code in this sentence */

undefined4 UnitNameCvar_ApplyRenderFlagBit(undefined4 param_1,uint param_2)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  
  iVar1 = SStr_AtoiSigned(param_1);
  if (iVar1 == 0) {
    param_2 = DAT_00ce8720 & ~param_2;
  }
  else {
    param_2 = DAT_00ce8720 | param_2;
  }
  if (param_2 == DAT_00ce8720) {
    uVar2 = CONCAT31((int3)(param_2 >> 8),1);
    DAT_00ce8720 = param_2;
  }
  else {
    uVar2 = 1;
    if (((DAT_00ce8730 & 1) != 0) ||
       (uVar3 = DAT_00ce8730, DAT_00ce8720 = param_2, DAT_00ce8730 == 0)) {
      uVar3 = 0;
      DAT_00ce8720 = param_2;
    }
    for (; ((uVar3 & 1) == 0 && (uVar3 != 0)); uVar3 = *(uint *)(DAT_00ce8728 + 4 + uVar3)) {
      *(uint *)(uVar3 + 0x18) = *(uint *)(uVar3 + 0x18) | 1;
    }
  }
  return uVar2;
}


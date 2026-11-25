
undefined4 * __fastcall SoftF32_SqrtMulPacked(undefined4 *param_1,uint *param_2)

{
  uint uVar1;
  uint uVar2;
  undefined4 *puVar3;
  uint uVar4;
  uint uVar5;
  uint local_8;
  
  uVar1 = *param_2;
  if ((uVar1 * 2 & ~((int)uVar1 >> 0x1f)) == 0) {
    *param_1 = 0;
    return param_1;
  }
  uVar4 = (uVar1 & 0x7fffff | 0xff800000) << 8 | (uVar1 & 0x7fffff) >> 0xf;
  uVar5 = 0;
  local_8 = 0x10;
  uVar1 = 0;
  do {
    uVar5 = uVar5 << 2 | uVar4 >> 0x1e;
    uVar2 = uVar1 * 2;
    uVar4 = uVar4 << 2;
    if (uVar2 < uVar5) {
      uVar5 = uVar5 + uVar1 * -2 + -1;
      uVar2 = uVar2 + 2;
    }
    local_8 = local_8 - 1;
    uVar1 = uVar2;
  } while (local_8 != 0);
  local_8 = (uVar2 >> 1) * 0xb505 + 0xa2ec >> 8 | 0x3f800000;
  puVar3 = (undefined4 *)SoftF32_MulPacked(&local_8);
  *param_1 = *puVar3;
  return param_1;
}



undefined4 * __fastcall SoftF32_IpowPacked(undefined4 *param_1,undefined4 *param_2,uint param_3)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined4 local_8;
  
  local_8 = *param_2;
  uVar2 = 0x3f800000;
  for (; param_3 != 0; param_3 = (int)param_3 >> 1) {
    if ((param_3 & 1) != 0) {
      puVar1 = (undefined4 *)SoftF32_MulPacked(&local_8);
      uVar2 = *puVar1;
    }
    puVar1 = (undefined4 *)SoftF32_MulPacked(&local_8);
    local_8 = *puVar1;
  }
  *param_1 = uVar2;
  return param_1;
}


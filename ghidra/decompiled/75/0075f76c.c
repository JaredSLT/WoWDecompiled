
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

ulonglong __fastcall SatNonNeg_DAT_00878200_Or_DAT_008781e8(undefined4 param_1,uint param_2)

{
  ulonglong uVar1;
  ulonglong in_MM2;
  
  uVar1 = 0;
  if ((param_2 & 0x80000000) == 0) {
    uVar1 = in_MM2 & _DAT_00878200 | _DAT_008781e8;
  }
  return uVar1;
}


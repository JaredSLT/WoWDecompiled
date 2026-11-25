
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __fastcall SoftF32_SplitPolyAtCf09cc(undefined4 param_1,float *param_2)

{
  undefined *puVar1;
  
  if (_DAT_00cf09cc <= *param_2) {
    SoftF32_HornerMulAdd_Cf0a40_Cf0b64();
    return param_1;
  }
  if (*param_2 < _DAT_00cf09d0) {
    puVar1 = &DAT_00cf0988;
    SoftF32_MulPacked(&DAT_00cf09c4);
  }
  else {
    puVar1 = &DAT_00cf0984;
    SoftF32_MulPacked(&DAT_00cf09c0);
  }
  SoftF32_HornerMulAdd_Cf0a40_Cf0b64(puVar1);
  SoftF32_AddPacked(puVar1);
  return param_1;
}


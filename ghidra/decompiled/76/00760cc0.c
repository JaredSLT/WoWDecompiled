
undefined4 * __fastcall SoftF32_DivViaMantissaTable_OrOne(undefined4 *param_1,int *param_2,int *param_3)

{
  undefined4 uVar1;
  
  if (*param_2 != *param_3) {
    uVar1 = SoftF32_StoreMantissaTable_DAT_00819128();
    SoftF32_MulPacked(uVar1);
    return param_1;
  }
  *param_1 = 0x3f800000;
  return param_1;
}


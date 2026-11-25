
undefined4 * __fastcall SoftF32_NonNegPolyElseMantissaTable(undefined4 *param_1,int *param_2)

{
  undefined4 *puVar1;
  
  if ((*param_2 * 2 & *param_2 >> 0x1f) == 0) {
    puVar1 = (undefined4 *)SoftF32_Horner5_ThenIpow_cf0a40();
    *param_1 = *puVar1;
    return param_1;
  }
  SoftF32_Horner5_ThenIpow_cf0a40();
  puVar1 = (undefined4 *)SoftF32_StoreMantissaTable_DAT_00819128();
  *param_1 = *puVar1;
  return param_1;
}


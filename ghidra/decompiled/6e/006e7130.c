
undefined4 __fastcall UnitMana_PowerTableDword(int param_1)

{
  undefined4 uVar1;
  
  uVar1 = 1;
  if (-1 < param_1) {
    uVar1 = *(undefined4 *)(&DAT_0086f978 + param_1 * 4);
  }
  return uVar1;
}


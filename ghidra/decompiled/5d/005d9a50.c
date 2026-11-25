
undefined4 __fastcall Material_dbc_FlagBit0(int param_1)

{
  int iVar1;
  
  if ((((-1 < param_1) && (param_1 <= DAT_00c0da98)) &&
      (iVar1 = *(int *)(DAT_00c0da94 + param_1 * 4), iVar1 != 0)) &&
     ((*(byte *)(iVar1 + 4) & 1) != 0)) {
    return 1;
  }
  return 0;
}



void __fastcall Append_DAT_00b6f098_If_DAT_00c0d788_Byte18(int param_1)

{
  int iVar1;
  
  if ((((-1 < param_1) && (param_1 <= DAT_00c0d78c)) &&
      (iVar1 = *(int *)(DAT_00c0d788 + param_1 * 4), iVar1 != 0)) && (-1 < *(char *)(iVar1 + 0x18)))
  {
    (&DAT_00b6f098)[DAT_00b71174] = param_1;
    DAT_00b71174 = DAT_00b71174 + 1;
  }
  return;
}


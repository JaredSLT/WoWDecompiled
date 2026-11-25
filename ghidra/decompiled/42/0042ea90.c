
int __fastcall MapMenuId_FABC_FABD(int param_1)

{
  if (param_1 == 1) {
    param_1 = 0xfabc;
  }
  else if (param_1 == 2) {
    return 0xfabd;
  }
  return param_1;
}


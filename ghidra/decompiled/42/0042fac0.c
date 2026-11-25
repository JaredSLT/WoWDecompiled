
int __fastcall MapCodeFabcTo1AndFabdTo2(int param_1)

{
  if (param_1 == 0xfabc) {
    param_1 = 1;
  }
  else if (param_1 == 0xfabd) {
    return 2;
  }
  return param_1;
}


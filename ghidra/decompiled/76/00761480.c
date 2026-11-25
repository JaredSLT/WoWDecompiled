
int __fastcall FormatFloatFixedOrInf_PowBySquaring(int param_1,uint param_2)

{
  int iVar1;
  
  iVar1 = 1;
  for (; param_2 != 0; param_2 = param_2 >> 1) {
    if ((param_2 & 1) != 0) {
      iVar1 = iVar1 * param_1;
    }
    param_1 = param_1 * param_1;
  }
  return iVar1;
}


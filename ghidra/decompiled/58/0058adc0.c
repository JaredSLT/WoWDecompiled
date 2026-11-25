
void __fastcall Field38_StoreDwordIfIndexLt10(int param_1,int param_2)

{
  if ((param_1 != 0) && (param_2 < 10)) {
    Field38_StoreDword(param_1,param_2);
    return;
  }
  SErr_SetCachedError(0x57);
  return;
}


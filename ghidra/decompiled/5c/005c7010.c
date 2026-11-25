
float10 __thiscall Float_PassOrTheTruncateItCalls(int param_1,float param_2)

{
  int iVar1;
  
  if (param_1 != 0) {
    return (float10)param_2;
  }
  if (DAT_007ffd74 < (float)DAT_00c2b9a4 * param_2) {
    iVar1 = TheTruncateItCalls();
    return (float10)iVar1;
  }
  iVar1 = TheTruncateItCalls();
  return (float10)iVar1;
}


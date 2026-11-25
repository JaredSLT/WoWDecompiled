
undefined4 __thiscall
Unit_C_OnAuraApplications(int param_1,undefined4 param_2,undefined4 param_3,undefined1 *param_4)

{
  undefined1 uVar1;
  int iVar2;
  
  uVar1 = *param_4;
  iVar2 = TheTypedLookup(param_2,param_3,0x5b6);
  if (iVar2 != 0) {
    Unit_C_LogLowerAuraStack(param_1 + -0x1ac,uVar1);
  }
  return 1;
}


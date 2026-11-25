
void __fastcall
Unit_C_OnAnimFinished(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,undefined4 param_6,undefined4 param_7)

{
  int iVar1;
  
  iVar1 = TheTypedLookup(param_6,param_7,0xba9);
  if (iVar1 != 0) {
    Unit_C_DispatchAnimFinished(param_1,param_2,param_3,param_4,param_5);
  }
  return;
}


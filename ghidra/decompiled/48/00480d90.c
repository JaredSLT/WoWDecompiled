
undefined4 __fastcall M2Node_RelinkAndWalkChildren(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  
  DllHead130_RelinkByFlag(1,param_2,param_3);
  iVar1 = LoadDwordAt1dc();
  while( true ) {
    if (iVar1 == 0) {
      return 0;
    }
    iVar1 = M2Node_RelinkAndWalkChildren(param_3);
    if (iVar1 != 0) break;
    iVar1 = LoadDwordAt1e4();
  }
  return 1;
}


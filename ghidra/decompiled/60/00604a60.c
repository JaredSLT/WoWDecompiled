
undefined4 Unit_C_MirrorReselectAnim(undefined4 param_1,undefined4 param_2,undefined4 *param_3)

{
  int iVar1;
  
  iVar1 = TheTypedLookup(param_1,param_2,0x376);
  if (iVar1 != 0) {
    thunk_Unit_C_SelectAnimThenPlayOrCamera(*param_3);
  }
  return 1;
}


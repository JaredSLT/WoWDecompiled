
undefined4 Unit_C_MirrorStandState(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  
  iVar1 = TheTypedLookup(param_1,param_2,0x351);
  if (iVar1 != 0) {
    Player_C_HandleStandStateA4(*(undefined1 *)(*(int *)(iVar1 + 0x110) + 0x210));
  }
  return 1;
}


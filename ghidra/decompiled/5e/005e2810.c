
undefined4 __thiscall
Player_C_OnVisibleItem(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  
  iVar1 = TheTypedLookup(param_2,param_3,0xd42);
  if (iVar1 != 0) {
    Player_C_ApplyVisibleItem(param_1,param_4);
  }
  return 1;
}


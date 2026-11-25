
undefined4 FrameScript_FindPushOrSibling_cf53b4(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = FrameScript_HashFindAndPushFour(&DAT_00cf53b4);
  if (iVar1 != 0) {
    return 1;
  }
  uVar2 = FrameScript_HashFindFourOrSibling_cf4e14(param_1,param_2);
  return uVar2;
}


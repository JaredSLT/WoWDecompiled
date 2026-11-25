
undefined4 FrameScript_FindPushOrSibling_be09d8(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = FrameScript_HashFindAndPushFour(&DAT_00be09d8);
  if (iVar1 != 0) {
    return 1;
  }
  uVar2 = FrameScript_HashFindFourOrSibling_cf0c8c(param_1,param_2);
  return uVar2;
}


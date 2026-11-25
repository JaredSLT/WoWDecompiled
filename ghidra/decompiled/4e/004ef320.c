
undefined4 FrameScript_VarListBc81b0_FindOrSibling(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = FrameScript_HashFindAndPushFour(&DAT_00bc81b0);
  if (iVar1 != 0) {
    return 1;
  }
  uVar2 = FrameScript_HashOrSibling_cf4d38(param_1,param_2);
  return uVar2;
}


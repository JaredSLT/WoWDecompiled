
undefined4 Profile_ValueAtIndexOr0(undefined4 param_1,uint param_2)

{
  int iVar1;
  
  iVar1 = Profile_FindSectionKeyNode(param_1);
  if ((iVar1 != 0) && (param_2 < *(uint *)(iVar1 + 0x1c))) {
    return *(undefined4 *)(*(int *)(iVar1 + 0x20) + param_2 * 4);
  }
  return 0;
}


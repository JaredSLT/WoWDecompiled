
undefined4 StableInfo_PushNextSlotField4(void)

{
  int iVar1;
  undefined4 local_8;
  
  iVar1 = DAT_00b7224c + 1;
  if (((iVar1 < 0) || (DAT_00c0d728 < iVar1)) ||
     (iVar1 = *(int *)(DAT_00c0d724 + iVar1 * 4), iVar1 == 0)) {
    local_8 = 0;
  }
  else {
    local_8 = *(int *)(iVar1 + 4);
  }
  lua_pushnumber((double)local_8);
  return 1;
}


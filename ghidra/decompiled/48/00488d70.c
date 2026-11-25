
undefined4 smallCull_PushDetailSlot(void)

{
  int iVar1;
  int iVar2;
  int local_8;
  
  iVar1 = StormHashC4edb0_FindEqualName();
  local_8 = 2;
  iVar2 = 0;
  do {
    if (*(float *)(iVar1 + 0x24) < (float)(&DAT_00804524)[iVar2] !=
        (*(float *)(iVar1 + 0x24) == (float)(&DAT_00804524)[iVar2])) {
      local_8 = iVar2;
    }
    iVar2 = iVar2 + 1;
  } while (iVar2 < 3);
  lua_pushnumber((double)local_8);
  return 1;
}


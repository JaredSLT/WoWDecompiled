
undefined4 Script_PushGxResolutionWidth(void)

{
  int iVar1;
  undefined1 local_c [4];
  int local_8;
  
  iVar1 = StormHashC4edb0_FindEqualName();
  Crt_sprintf_CntStrlen(*(undefined4 *)(iVar1 + 0x20),s__dx_d_00837c9c,&local_8,local_c);
  lua_pushnumber((double)local_8);
  return 1;
}


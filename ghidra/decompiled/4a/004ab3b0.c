
undefined4 __fastcall AcceptBattlefieldPort(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  undefined4 local_1c;
  undefined4 local_18;
  int local_14 [3];
  uint local_8;
  
  iVar1 = lua_isnumber();
  if (iVar1 == 0) {
    luaL_error(param_1,s_Usage__AcceptBattlefieldPort_ind_00845cb4);
    return 0;
  }
  lua_tonumber();
  iVar1 = TheTruncateItCalls();
  if ((iVar1 - 1U < 3) && (&DAT_00b6e9d0 + (iVar1 - 1U) * 8 != (undefined4 *)0x0)) {
    local_8 = local_8 & 0xffffff00;
    iVar2 = FrameScript_CoerceEnabled(0);
    if (iVar2 != 0) {
      local_8 = CONCAT31(local_8._1_3_,1);
    }
    local_1c = 0;
    local_18 = 0;
    local_14[0] = 0;
    local_14[1] = 0;
    local_14[2] = 0xffffffff;
    CDataStore_AppendU32(0x2d5);
    CDataStore_AppendU32((&DAT_00b6e9d0)[(iVar1 - 1U) * 8]);
    CDataStore_AppendU8(local_8);
    local_14[2] = 0;
    TheSendFanIn();
    if ((char)local_8 == '\0') {
      LCD_SetKindIfMode2();
    }
    if (local_14[0] != -1) {
      (*(code *)PTR_FUN_007ff9e8)(&local_1c,&local_18,local_14);
    }
  }
  return 0;
}


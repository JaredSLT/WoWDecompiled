
undefined4 Lua_PushSendMailItemCount(void)

{
  if (DAT_00b6efbc == 0) {
    Player_C_RefreshSendMailItems();
  }
  lua_pushnumber((double)DAT_00b6efb0);
  return 1;
}


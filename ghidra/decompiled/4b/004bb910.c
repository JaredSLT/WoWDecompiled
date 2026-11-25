
undefined4 Lua_PushOneIfPlayerRaidSlotPlusC(void)

{
  uint uVar1;
  undefined8 uVar2;
  
  uVar2 = TheActivePlayerGetter();
  uVar1 = 0;
  if (DAT_00b713e0 != 0) {
    do {
      if ((*(int *)(&DAT_00b712a8)[uVar1] == (int)uVar2) &&
         (((int *)(&DAT_00b712a8)[uVar1])[1] == (int)((ulonglong)uVar2 >> 0x20))) {
        if (((&DAT_00b712a8)[uVar1] != 0) && (0 < *(int *)((&DAT_00b712a8)[uVar1] + 0xc))) {
          lua_pushnumber(0,0x3ff00000);
          return 1;
        }
        break;
      }
      uVar1 = uVar1 + 1;
    } while (uVar1 < DAT_00b713e0);
  }
  Lua_lua_pushnil();
  return 1;
}


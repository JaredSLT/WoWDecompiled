
int __fastcall GetAuctionItemSubClasses(undefined4 param_1)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  int *piVar4;
  uint local_c;
  int local_8;
  
  iVar2 = lua_isnumber();
  if (iVar2 == 0) {
    luaL_error(param_1,s_Usage__GetAuctionItemSubClasses__008494fc);
  }
  else {
    lua_tonumber();
    iVar2 = TheTruncateItCalls();
    uVar1 = DAT_00c0db94;
    uVar3 = iVar2 - 1;
    if ((uVar3 < 10) && (iVar2 = 0, *(int *)(&DAT_00807064 + uVar3 * 8) != 0)) {
      local_8 = 0;
      local_c = 0;
      if (DAT_00c0db94 != 0) {
        do {
          if ((iVar2 < 0) || ((int)DAT_00c0db94 <= (int)local_c)) {
            piVar4 = (int *)0x0;
          }
          else {
            piVar4 = (int *)(iVar2 + DAT_00c0db90);
          }
          if ((*piVar4 == (&DAT_00807060)[uVar3 * 2]) && ((*(byte *)(piVar4 + 5) & 2) == 0)) {
            luaD_checkstack();
            Lua_PushCStringOrNil();
            local_8 = local_8 + 1;
          }
          local_c = local_c + 1;
          iVar2 = iVar2 + 0x74;
        } while (local_c < uVar1);
      }
      return local_8;
    }
  }
  return 0;
}


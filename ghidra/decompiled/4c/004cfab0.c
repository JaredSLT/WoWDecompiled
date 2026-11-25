
undefined4 __fastcall GetAuctionInvTypes(undefined4 param_1)

{
  int iVar1;
  int *piVar2;
  uint uVar3;
  uint uVar4;
  int *piVar5;
  
  iVar1 = lua_isnumber();
  if ((iVar1 == 0) || (iVar1 = lua_isnumber(), iVar1 == 0)) {
    luaL_error(param_1,s_Usage__GetAuctionInvTypes_classI_00849524);
  }
  else {
    lua_tonumber();
    iVar1 = TheTruncateItCalls();
    uVar4 = iVar1 - 1;
    lua_tonumber();
    iVar1 = TheTruncateItCalls();
    iVar1 = iVar1 + -1;
    if ((uVar4 < 10) && (*(int *)(&DAT_00807064 + uVar4 * 8) != 0)) {
      uVar3 = 0;
      if (DAT_00c0db94 != 0) {
        piVar5 = DAT_00c0db90;
        do {
          if (((int)uVar3 < 0) || (piVar2 = piVar5, (int)DAT_00c0db94 <= (int)uVar3)) {
            piVar2 = (int *)0x0;
          }
          if ((*piVar2 == (&DAT_00807060)[uVar4 * 2]) && ((*(byte *)(piVar2 + 5) & 2) == 0)) {
            if (iVar1 == 0) {
              if ((piVar2[4] & 0x200U) == 0) {
                return 0;
              }
              break;
            }
            iVar1 = iVar1 + -1;
          }
          uVar3 = uVar3 + 1;
          piVar5 = piVar5 + 0x1d;
        } while (uVar3 < DAT_00c0db94);
      }
      luaD_checkstack();
      iVar1 = 0xe;
      do {
        Lua_PushCStringOrNil();
        iVar1 = iVar1 + -1;
      } while (iVar1 != 0);
      return 0xe;
    }
  }
  return 0;
}


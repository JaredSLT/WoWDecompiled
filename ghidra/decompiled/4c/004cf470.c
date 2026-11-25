
undefined4 __fastcall GetAuctionItemTimeLeft(undefined4 param_1)

{
  uint *puVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  uint uVar5;
  
  iVar2 = Lua_TypeTagIs3Or4();
  if (iVar2 == 0) {
LAB_004cf5f8:
    luaL_error(param_1,s_Usage__GetAuctionItemTimeLeft__t_008494a0);
    return 0;
  }
  iVar2 = lua_isnumber();
  if (iVar2 == 0) goto LAB_004cf5f8;
  uVar3 = lua_tostring_Index2adr();
  lua_tonumber();
  iVar2 = TheTruncateItCalls();
  uVar5 = iVar2 - 1;
  iVar2 = SStr_CmpNI(uVar3,s_owner_0084941c,0x7fffffff);
  if (iVar2 == 0) {
    if (DAT_00b72624 <= uVar5) goto LAB_004cf5e1;
    iVar2 = (&DAT_00b72340)[uVar5];
  }
  else {
    iVar2 = SStr_CmpNI(uVar3,s_bidder_00849414,0x7fffffff);
    if (iVar2 == 0) {
      if (DAT_00b7262c <= uVar5) goto LAB_004cf5e1;
      iVar2 = (&DAT_00b72470)[uVar5];
    }
    else {
      iVar2 = SStr_CmpNI(uVar3,&DAT_0084940c,0x7fffffff);
      if ((iVar2 != 0) || (DAT_00b7261c <= uVar5)) goto LAB_004cf5e1;
      iVar2 = (&DAT_00b72278)[uVar5];
    }
  }
  if (iVar2 != 0) {
    iVar4 = thunk_ServerLink_TruncTickOrTsc();
    if (iVar4 - *(int *)(iVar2 + 0x34) < 0) {
      uVar5 = 0;
      do {
        puVar1 = &DAT_008072a8 + uVar5;
        uVar5 = uVar5 + 1;
        if ((uint)(*(int *)(iVar2 + 0x34) - iVar4) < *puVar1) {
          lua_pushnumber((double)uVar5);
          return 1;
        }
      } while (uVar5 < 3);
      lua_pushnumber(0,0x40100000);
    }
    else {
      lua_pushnumber(0,0x3ff00000);
      if (10000 < (uint)(iVar4 - *(int *)(iVar2 + 0x34))) {
        AuctionLists_RemoveIdAndSignal();
        return 1;
      }
    }
    return 1;
  }
LAB_004cf5e1:
  lua_pushnumber(0,0);
  return 1;
}


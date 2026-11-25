
undefined4 __fastcall IsAuctionSortReversed(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  int *piVar5;
  uint uVar6;
  undefined4 *puVar7;
  bool bVar8;
  
  iVar1 = Lua_TypeTagIs3Or4();
  if ((iVar1 == 0) || (iVar1 = Lua_TypeTagIs3Or4(), iVar1 == 0)) {
    luaL_error(param_1,s_Usage__IsAuctionSortReversed__ty_0084960c);
    return 0;
  }
  uVar2 = lua_tostring_Index2adr();
  uVar3 = lua_tostring_Index2adr();
  iVar1 = SStr_CmpNI(uVar3,s_quality_008495ac,0x7fffffff);
  if (iVar1 == 0) {
    iVar1 = 1;
  }
  else {
    iVar1 = SStr_CmpNI(uVar3,s_level_008495a4,0x7fffffff);
    if (iVar1 == 0) {
      iVar1 = 0;
    }
    else {
      iVar1 = SStr_CmpNI(uVar3,s_duration_00849598,0x7fffffff);
      if (iVar1 == 0) {
        iVar1 = 3;
      }
      else {
        iVar1 = SStr_CmpNI(uVar3,s_buyout_00849590,0x7fffffff);
        if (iVar1 == 0) {
          iVar1 = 4;
        }
        else {
          iVar1 = SStr_CmpNI(uVar3,s_status_00849588,0x7fffffff);
          if (iVar1 == 0) {
            iVar1 = 5;
          }
          else {
            iVar1 = SStr_CmpNI(uVar3,&DAT_00849584,0x7fffffff);
            if (iVar1 == 0) {
              iVar1 = 2;
            }
            else {
              iVar1 = SStr_CmpNI(uVar3,&DAT_00838090,0x7fffffff);
              if (iVar1 == 0) {
                iVar1 = 6;
              }
              else {
                iVar1 = SStr_CmpNI(uVar3,s_seller_00846400,0x7fffffff);
                if (iVar1 != 0) {
                  return 0;
                }
                iVar1 = 7;
              }
            }
          }
        }
      }
    }
  }
  iVar4 = SStr_CmpNI(uVar2,s_owner_0084941c,0x7fffffff);
  if (iVar4 == 0) {
    uVar6 = 0;
    puVar7 = &DAT_00b72420;
    bVar8 = true;
    while (piVar5 = (int *)(-(uint)bVar8 & (uint)puVar7), *piVar5 != iVar1) {
      uVar6 = uVar6 + 8;
      puVar7 = puVar7 + 2;
      bVar8 = uVar6 < 0x40;
      if (!bVar8) {
        Lua_lua_pushnil();
        return 1;
      }
    }
  }
  else {
    iVar4 = SStr_CmpNI(uVar2,s_bidder_00849414,0x7fffffff);
    if (iVar4 != 0) {
      iVar4 = SStr_CmpNI(uVar2,&DAT_0084940c,0x7fffffff);
      if (iVar4 == 0) {
        uVar6 = 0;
        piVar5 = &DAT_00b725b0;
        do {
          if (*piVar5 == iVar1) goto LAB_004d0198;
          uVar6 = uVar6 + 8;
          piVar5 = piVar5 + 2;
        } while (uVar6 < 0x40);
      }
      goto LAB_004d0232;
    }
    uVar6 = 0;
    puVar7 = &DAT_00b72548;
    bVar8 = true;
    while (piVar5 = (int *)(-(uint)bVar8 & (uint)puVar7), *piVar5 != iVar1) {
      uVar6 = uVar6 + 8;
      puVar7 = puVar7 + 2;
      bVar8 = uVar6 < 0x40;
      if (!bVar8) {
        Lua_lua_pushnil();
        return 1;
      }
    }
  }
LAB_004d0198:
  if (piVar5[1] != 0) {
    lua_pushnumber(0,0x3ff00000);
    return 1;
  }
LAB_004d0232:
  Lua_lua_pushnil();
  return 1;
}


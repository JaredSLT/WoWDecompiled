
undefined4 __fastcall SetSelectedAuctionItem_TypeIndex(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  
  iVar1 = Lua_TypeTagIs3Or4();
  if (iVar1 != 0) {
    iVar1 = lua_isnumber();
    if (iVar1 != 0) {
      uVar2 = lua_tostring_Index2adr();
      lua_tonumber();
      iVar1 = TheTruncateItCalls();
      uVar3 = iVar1 - 1;
      iVar1 = SStr_CmpNI(uVar2,s_owner_0084941c,0x7fffffff);
      if (iVar1 == 0) {
        if (uVar3 < DAT_00b72624) {
          DAT_0084905c = *(undefined4 *)((&DAT_00b72340)[uVar3] + 4);
          return 0;
        }
        DAT_0084905c = 0xffffffff;
        return 0;
      }
      iVar1 = SStr_CmpNI(uVar2,s_bidder_00849414,0x7fffffff);
      if (iVar1 != 0) {
        iVar1 = SStr_CmpNI(uVar2,&DAT_0084940c,0x7fffffff);
        if (iVar1 == 0) {
          if (uVar3 < DAT_00b7261c) {
            DAT_00849058 = *(undefined4 *)((&DAT_00b72278)[uVar3] + 4);
            return 0;
          }
          DAT_00849058 = 0xffffffff;
        }
        return 0;
      }
      if (uVar3 < DAT_00b7262c) {
        DAT_00849060 = *(undefined4 *)((&DAT_00b72470)[uVar3] + 4);
        return 0;
      }
      DAT_00849060 = 0xffffffff;
      return 0;
    }
  }
  luaL_error(param_1,s_Usage__SetSelectedAuctionItem__t_008495b4);
  return 0;
}


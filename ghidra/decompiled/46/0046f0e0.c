
undefined4 __fastcall ChangeRealm(undefined4 param_1)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  
  iVar2 = lua_isnumber();
  if (iVar2 == 0) {
    luaL_error(param_1,s_Usage__ChangeRealm_category__ind_00838020);
    return 0;
  }
  iVar4 = 0;
  iVar2 = lua_isnumber();
  if (iVar2 == 0) {
    lua_tonumber();
    iVar2 = TheTruncateItCalls();
    uVar5 = iVar2 - 1;
    uVar6 = 0;
    if (DAT_00b41f78 == 0) {
      return 0;
    }
    uVar3 = DAT_00b41f78;
    if (DAT_00b41f78 == 0) goto LAB_0046f169;
    do {
      iVar2 = *(int *)(DAT_00b41f7c + uVar6 * 4);
      if (iVar2 != 0) {
        uVar1 = *(uint *)(iVar2 + 0x18);
        if (uVar5 < uVar1) {
          iVar4 = ClientServices_RealmAt();
          uVar3 = DAT_00b41f78;
        }
        else {
          uVar5 = uVar5 - uVar1;
        }
      }
LAB_0046f169:
      uVar6 = uVar6 + 1;
    } while (uVar6 < uVar3);
  }
  else {
    lua_tonumber();
    TheTruncateItCalls();
    DAT_00837e98 = RealmList_IndexOfNthLiveRow();
    if (DAT_00837e98 < DAT_00b41f78) {
      iVar2 = *(int *)(DAT_00b41f7c + DAT_00837e98 * 4);
    }
    else {
      iVar2 = 0;
    }
    lua_tonumber();
    iVar4 = TheTruncateItCalls();
    if (iVar2 == 0) {
      return 0;
    }
    if (*(uint *)(iVar2 + 0x18) <= iVar4 - 1U) {
      return 0;
    }
    iVar4 = ClientServices_RealmAt();
  }
  if (iVar4 != 0) {
    if (DAT_00837e9c == -1) {
      DAT_00837e9c = 0;
    }
    Glue_ChangeRealm_GameServerLogin();
  }
  return 0;
}


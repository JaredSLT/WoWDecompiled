
undefined4 RealmList_LuaPushField18OrSum(void)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  
  iVar1 = lua_isnumber();
  if (iVar1 != 0) {
    lua_tonumber();
    TheTruncateItCalls();
    uVar3 = RealmList_IndexOfNthLiveRow();
    if ((uVar3 < DAT_00b41f78) && (iVar1 = *(int *)(DAT_00b41f7c + uVar3 * 4), iVar1 != 0)) {
      uVar3 = *(uint *)(iVar1 + 0x18);
    }
    else {
      uVar3 = 0;
    }
    lua_pushnumber((double)uVar3);
    return 1;
  }
  uVar3 = 0;
  if (DAT_00b41f78 != 0) {
    uVar2 = 0;
    if (DAT_00b41f78 == 0) goto LAB_0046ed69;
    do {
      iVar1 = *(int *)(DAT_00b41f7c + uVar2 * 4);
      if (iVar1 != 0) {
        uVar3 = uVar3 + *(int *)(iVar1 + 0x18);
      }
LAB_0046ed69:
      uVar2 = uVar2 + 1;
    } while (uVar2 < DAT_00b41f78);
  }
  lua_pushnumber((double)uVar3);
  return 1;
}


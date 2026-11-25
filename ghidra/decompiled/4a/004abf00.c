
undefined4 GetNumBattlefieldPositions(void)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  
  uVar1 = DAT_00b6ebdc;
  uVar4 = 0;
  uVar3 = DAT_00b6ebdc;
  if (DAT_00b6ebdc != 0) {
    do {
      iVar2 = Party_IsPlayerOrMemberGuid();
      if ((iVar2 != 0) || (iVar2 = RaidRoster_ContainsGuid(), iVar2 != 0)) {
        uVar3 = uVar3 - 1;
      }
      uVar4 = uVar4 + 1;
    } while (uVar4 < uVar1);
  }
  lua_pushnumber((double)uVar3);
  return 1;
}


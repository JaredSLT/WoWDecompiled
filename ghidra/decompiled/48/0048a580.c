
undefined4 __fastcall UninviteFromRaid(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  undefined8 uVar4;
  undefined4 uVar5;
  
  iVar1 = lua_isnumber();
  if (iVar1 == 0) {
    luaL_error(param_1,s_Usage__UninviteFromRaid_index__008427a0);
  }
  else {
    uVar5 = 0x90;
    uVar4 = TheActivePlayerGetter(0x90);
    iVar1 = TheTypedLookup(uVar4,uVar5);
    lua_tonumber();
    iVar2 = TheTruncateItCalls();
    if (iVar2 - 1U < DAT_00b713e0) {
      piVar3 = (int *)(&DAT_00b712a8)[iVar2 - 1U];
    }
    else {
      piVar3 = (int *)0x0;
    }
    if ((iVar1 != 0) && (piVar3 != (int *)0x0)) {
      if (*piVar3 != 0 || piVar3[1] != 0) {
        Player_C_GroupUninvite(*piVar3,piVar3[1]);
        return 0;
      }
    }
  }
  return 0;
}


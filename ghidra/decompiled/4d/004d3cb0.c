
undefined4 Player_C_SkillPointsLeft(void)

{
  longlong lVar1;
  int iVar2;
  undefined8 uVar3;
  longlong lVar4;
  undefined4 uVar5;
  int local_8;
  
  uVar5 = 0x90;
  uVar3 = TheActivePlayerGetter();
  iVar2 = TheTypedLookup(uVar3,uVar5);
  if (iVar2 == 0) {
    local_8 = 0;
  }
  else {
    lVar1 = **(longlong **)(iVar2 + 8);
    lVar4 = TheActivePlayerGetter();
    if (lVar4 == lVar1) {
      local_8 = *(int *)(*(int *)(iVar2 + 0xe68) + 0xe4c) - DAT_00b731d0;
    }
    else {
      local_8 = -DAT_00b731d0;
    }
  }
  lua_pushnumber((double)local_8);
  return 1;
}


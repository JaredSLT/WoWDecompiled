
undefined4 __fastcall UnitAttackBothHands(undefined4 param_1)

{
  longlong lVar1;
  int iVar2;
  int *piVar3;
  uint uVar4;
  longlong lVar5;
  undefined8 uVar6;
  int local_1c [5];
  int *local_8;
  
  local_1c[4] = param_1;
  iVar2 = Lua_TypeTagIs3Or4();
  if (iVar2 == 0) {
    luaL_error(param_1,s_Usage__UnitAttackBothHands__unit_0085119c);
    return 0;
  }
  lua_tostring_Index2adr();
  piVar3 = (int *)ScriptEvents_LookupUnit();
  local_8 = piVar3;
  if (piVar3 == (int *)0x0) {
LAB_005188be:
    local_1c[2] = 0;
    local_1c[0] = 0;
    local_1c[3] = 0;
    local_1c[1] = 0;
  }
  else {
    lVar1 = *(longlong *)piVar3[2];
    lVar5 = TheActivePlayerGetter();
    if (lVar5 != lVar1) {
      uVar6 = TheActivePlayerGetter();
      if ((*(int *)(piVar3[0x44] + 0x18) != (int)uVar6) ||
         (*(int *)(piVar3[0x44] + 0x1c) != (int)((ulonglong)uVar6 >> 0x20))) goto LAB_005188be;
    }
    uVar4 = 0;
    do {
      piVar3 = local_1c + uVar4;
      (**(code **)(*local_8 + 0xb0))(uVar4,local_1c + uVar4 + 2,piVar3);
      iVar2 = local_1c[uVar4 + 2];
      if (*piVar3 + iVar2 < 0) {
        *piVar3 = -iVar2;
      }
      uVar4 = uVar4 + 1;
    } while (uVar4 < 2);
  }
  uVar4 = 0;
  do {
    lua_pushnumber((double)*(int *)((int)local_1c + uVar4 + 8));
    lua_pushnumber((double)*(int *)((int)local_1c + uVar4));
    uVar4 = uVar4 + 4;
  } while (uVar4 < 8);
  return 4;
}


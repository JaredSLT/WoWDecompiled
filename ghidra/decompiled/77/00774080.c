
undefined4 __fastcall CSimpleFrameScript_GetNumChildren(undefined4 param_1)

{
  int iVar1;
  char cVar2;
  int iVar3;
  int *piVar4;
  uint uVar5;
  uint uVar6;
  undefined4 unaff_EBX;
  undefined4 unaff_EDI;
  undefined8 uVar7;
  
  if (DAT_00cf0c10 == 0) {
    DAT_00ceef6c = DAT_00ceef6c + 1;
    DAT_00cf0c10 = DAT_00ceef6c;
  }
  iVar1 = DAT_00cf0c10;
  uVar7 = CONCAT44(unaff_EBX,unaff_EDI);
  iVar3 = Lua_TypeFromIndex2adr();
  if (iVar3 == 5) {
    luaH_getnum_CopyFourAdvanceTop(0);
    piVar4 = (int *)lua_touserdata(uVar7);
    Lua_lua_settop();
    if (piVar4 == (int *)0x0) {
      luaL_error(param_1,s_Attempt_to_find__this__in_non_fr_00847ec0);
      piVar4 = (int *)0x0;
    }
    else {
      cVar2 = (**(code **)(*piVar4 + 0x10))(iVar1);
      if (cVar2 == '\0') {
        luaL_error(param_1,s_Wrong_object_type_for_member_fun_00847e98);
        piVar4 = (int *)0x0;
      }
    }
  }
  else {
    luaL_error(param_1,s_Attempt_to_find__this__in_non_ta_00847ef8);
    piVar4 = (int *)0x0;
  }
  uVar5 = piVar4[0xc0];
  uVar6 = 0;
  if (((uVar5 & 1) != 0) || (uVar5 == 0)) {
    uVar5 = 0;
  }
  for (; ((uVar5 & 1) == 0 && (uVar5 != 0)); uVar5 = *(uint *)(uVar5 + 4)) {
    uVar6 = uVar6 + 1;
  }
  lua_pushnumber((double)uVar6);
  return 1;
}


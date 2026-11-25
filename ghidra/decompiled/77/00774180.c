
int __fastcall CSimpleFrameScript_GetChildren(undefined4 param_1)

{
  char cVar1;
  int iVar2;
  uint uVar3;
  int *piVar4;
  int iVar5;
  
  if (DAT_00cf0c10 == 0) {
    DAT_00ceef6c = DAT_00ceef6c + 1;
    DAT_00cf0c10 = DAT_00ceef6c;
  }
  iVar5 = DAT_00cf0c10;
  iVar2 = Lua_TypeFromIndex2adr();
  if (iVar2 == 5) {
    luaH_getnum_CopyFourAdvanceTop(0);
    piVar4 = (int *)lua_touserdata();
    Lua_lua_settop();
    if (piVar4 == (int *)0x0) {
      luaL_error(param_1,s_Attempt_to_find__this__in_non_fr_00847ec0);
      piVar4 = (int *)0x0;
    }
    else {
      cVar1 = (**(code **)(*piVar4 + 0x10))(iVar5);
      if (cVar1 == '\0') {
        luaL_error(param_1,s_Wrong_object_type_for_member_fun_00847e98);
        piVar4 = (int *)0x0;
      }
    }
  }
  else {
    luaL_error(param_1,s_Attempt_to_find__this__in_non_ta_00847ef8);
    piVar4 = (int *)0x0;
  }
  uVar3 = piVar4[0xc0];
  iVar5 = 0;
  if (((uVar3 & 1) != 0) || (uVar3 == 0)) {
    uVar3 = 0;
  }
  for (; ((uVar3 & 1) == 0 && (uVar3 != 0)); uVar3 = *(uint *)(uVar3 + 4)) {
    iVar5 = iVar5 + 1;
  }
  luaD_checkstack();
  uVar3 = piVar4[0xc0];
  if (((uVar3 & 1) != 0) || (uVar3 == 0)) {
    uVar3 = 0;
  }
  for (; ((uVar3 & 1) == 0 && (uVar3 != 0)); uVar3 = *(uint *)(uVar3 + 4)) {
    iVar2 = *(int *)(uVar3 + 8);
    if (*(int *)(iVar2 + 4) == 0) {
      FrameScript_CreateFramescriptMeta(0);
    }
    luaH_getnum_CopyFourAdvanceTop(*(undefined4 *)(iVar2 + 8));
  }
  return iVar5;
}


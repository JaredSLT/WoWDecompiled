
undefined4 __fastcall CanInspect(undefined4 param_1)

{
  char cVar1;
  int iVar2;
  char *pcVar3;
  int *piVar4;
  int *piVar5;
  float *pfVar6;
  float *pfVar7;
  undefined8 uVar8;
  undefined4 uVar9;
  undefined1 local_20 [12];
  undefined1 local_14 [12];
  undefined4 local_8;
  
  local_8 = param_1;
  iVar2 = Lua_TypeTagIs3Or4();
  if (iVar2 == 0) {
    luaL_error(param_1,s_Usage__CanInspect_unit__0084270c);
    return 0;
  }
  pcVar3 = (char *)lua_tostring_Index2adr();
  piVar4 = (int *)ScriptEvents_LookupUnit();
  if (piVar4 == (int *)0x0) {
    if ((pcVar3 == (char *)0x0) || (*pcVar3 == '\0')) {
      Player_C_FormatIndexedMessage(0xb8);
    }
    else {
      Player_C_FormatIndexedMessage(0x127);
    }
  }
  else {
    uVar9 = 0x90;
    uVar8 = TheActivePlayerGetter(0x90);
    piVar5 = (int *)TheTypedLookup(uVar8,uVar9);
    if (((piVar5 == (int *)0x0) || ((*(uint *)(piVar4[2] + 8) >> 4 & 1) == 0)) ||
       ((piVar5 != piVar4 && (cVar1 = Unit_C_PlayersShareFaction(piVar4), cVar1 == '\0')))) {
      Player_C_FormatIndexedMessage(0x129);
    }
    else {
      pfVar6 = (float *)(**(code **)(*piVar4 + 0x14))(local_14);
      pfVar7 = (float *)(**(code **)(*piVar5 + 0x14))(local_20);
      if (DAT_00b4d918 <
          (pfVar7[1] - pfVar6[1]) * (pfVar7[1] - pfVar6[1]) +
          (*pfVar7 - *pfVar6) * (*pfVar7 - *pfVar6) +
          (pfVar7[2] - pfVar6[2]) * (pfVar7[2] - pfVar6[2])) {
        Player_C_FormatIndexedMessage(0x7d);
      }
    }
  }
  cVar1 = Player_C_CanInspectUnit();
  if (cVar1 == '\0') {
    Lua_lua_pushnil();
    return 1;
  }
  lua_pushnumber(0,0x3ff00000);
  return 1;
}


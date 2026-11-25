
undefined4 __fastcall LearnTalent(undefined4 param_1)

{
  char cVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  undefined8 uVar6;
  undefined4 uVar7;
  undefined4 local_28;
  undefined4 local_24;
  int local_20 [3];
  undefined4 *local_14;
  int local_10;
  int local_c;
  int local_8;
  
  iVar2 = lua_isnumber();
  if ((iVar2 == 0) || (iVar2 = lua_isnumber(), iVar2 == 0)) {
    luaL_error(param_1,s_Usage__LearnTalent_tabIndex__tal_0084ce70);
    return 0;
  }
  uVar7 = 0x90;
  uVar6 = TheActivePlayerGetter(0x90);
  iVar2 = TheTypedLookup(uVar6,uVar7);
  local_c = iVar2;
  lua_tonumber();
  iVar3 = TheTruncateItCalls();
  lua_tonumber();
  iVar4 = TheTruncateItCalls();
  if (iVar3 - 1U < DAT_00bdcd24) {
    iVar3 = *(int *)(DAT_00bdcd28 + (iVar3 - 1U) * 4);
  }
  else {
    iVar3 = 0;
  }
  if (((iVar2 != 0) && (iVar3 != 0)) && (iVar4 - 1U < *(uint *)(iVar3 + 8))) {
    local_14 = (undefined4 *)((iVar4 - 1U) * 0x54 + *(int *)(iVar3 + 0xc));
    iVar2 = -1;
    local_10 = -1;
    local_8 = -1;
    iVar3 = 8;
    piVar5 = local_14 + 0xc;
    do {
      iVar4 = iVar2;
      if (*piVar5 != 0) {
        if (local_8 < 0) {
          local_8 = iVar3;
        }
        cVar1 = Unit_TestSpellIdBitOrScan(*piVar5);
        iVar2 = iVar3;
        iVar4 = local_10;
        if (cVar1 != '\0') break;
      }
      iVar2 = iVar4;
      iVar3 = iVar3 + -1;
      piVar5 = piVar5 + -1;
    } while (-1 < iVar3);
    if (iVar2 < local_8) {
      local_28 = 0;
      local_24 = 0;
      local_20[0] = 0;
      local_20[1] = 0;
      local_20[2] = 0xffffffff;
      CDataStore_AppendU32(0x251);
      CDataStore_AppendU32(*local_14);
      CDataStore_AppendU32(iVar2 + 1);
      local_20[2] = 0;
      TheSendFanIn();
      if (local_20[0] != -1) {
        (*(code *)PTR_FUN_007ff9e8)(&local_28,&local_24,local_20);
      }
    }
  }
  return 0;
}


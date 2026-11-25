
int __fastcall GetTalentPrereqs(undefined4 param_1)

{
  char cVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  uint uVar6;
  int *piVar7;
  undefined8 uVar8;
  undefined4 uVar9;
  int local_1c;
  int local_c;
  
  iVar2 = lua_isnumber();
  if (iVar2 != 0) {
    iVar2 = lua_isnumber();
    if (iVar2 != 0) {
      uVar9 = 0x90;
      uVar8 = TheActivePlayerGetter();
      iVar2 = TheTypedLookup(uVar8,uVar9);
      local_c = 0;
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
        piVar5 = (int *)((iVar4 - 1U) * 0x54 + *(int *)(iVar3 + 0xc) + 0x34);
        local_1c = 3;
        do {
          iVar2 = *piVar5;
          if (((iVar2 != 0) && (-1 < iVar2)) &&
             ((iVar2 <= DAT_00c0d6ec && (iVar2 = *(int *)(DAT_00c0d6e8 + iVar2 * 4), iVar2 != 0))))
          {
            luaD_checkstack();
            lua_pushnumber((double)(*(int *)(iVar2 + 8) + 1));
            lua_pushnumber((double)(*(int *)(iVar2 + 0xc) + 1));
            uVar6 = piVar5[3];
            if (uVar6 < 9) {
              piVar7 = (int *)(iVar2 + 0x10 + uVar6 * 4);
              do {
                if (*piVar7 == 0) break;
                cVar1 = Unit_TestSpellIdBitOrScan();
                if (cVar1 != '\0') {
LAB_004f3673:
                  lua_pushnumber(0,0x3ff00000);
                  goto LAB_004f3649;
                }
                cVar1 = Unit_SpellChainBitOrScan();
                if (cVar1 != '\0') goto LAB_004f3673;
                uVar6 = uVar6 + 1;
                piVar7 = piVar7 + 1;
              } while (uVar6 < 9);
            }
            Lua_lua_pushnil();
LAB_004f3649:
            local_c = local_c + 1;
          }
          piVar5 = piVar5 + 1;
          local_1c = local_1c + -1;
        } while (local_1c != 0);
      }
      return local_c * 3;
    }
  }
  luaL_error(param_1,s_Usage__GetTalentPrereqs_tabIndex_0084ce40);
  return 0;
}


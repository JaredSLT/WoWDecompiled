
undefined4 __fastcall AddChatWindowChannel(undefined4 param_1)

{
  char *pcVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  int *piVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  int *piVar9;
  uint uVar10;
  int local_14;
  int local_c;
  int local_8;
  
  iVar2 = lua_isnumber();
  if ((iVar2 == 0) || (iVar2 = Lua_TypeTagIs3Or4(), iVar2 == 0)) {
    luaL_error(param_1,s_Usage__AddChatWindowChannel_inde_00844e48);
  }
  else {
    lua_tonumber();
    iVar2 = TheTruncateItCalls();
    uVar8 = iVar2 - 1;
    if (uVar8 < 10) {
      iVar2 = lua_tostring_Index2adr();
      uVar10 = DAT_00c0df18;
      pcVar1 = DAT_00b4b404;
      uVar6 = 0;
      local_14 = 0;
      local_c = 0;
      if (DAT_00c0df18 != 0) {
        local_8 = 0;
        do {
          if ((local_8 < 0) || ((int)DAT_00c0df18 <= (int)uVar6)) {
            piVar9 = (int *)0x0;
          }
          else {
            piVar9 = (int *)(local_8 + DAT_00c0df14);
          }
          iVar3 = SStr_CmpNI(piVar9[DAT_00c0e080 + 0xc],iVar2,0x7fffffff);
          if (iVar3 == 0) {
            if (pcVar1 == (char *)0x0) {
              return 0;
            }
            if (*pcVar1 == '\0') {
              return 0;
            }
            local_14 = piVar9[DAT_00c0e080 + 0xc];
            local_c = *piVar9;
            break;
          }
          uVar6 = uVar6 + 1;
          local_8 = local_8 + 0x54;
        } while (uVar6 < uVar10);
      }
      lua_pushnumber((double)local_c);
      local_8 = iVar2;
      if (local_14 != 0) {
        local_8 = local_14;
      }
      if ((&DAT_00b4feb8)[uVar8 * 0x26] != 0) {
        uVar10 = 0;
        do {
          iVar2 = *(int *)((&DAT_00b4febc)[uVar8 * 0x26] + uVar10 * 4);
          if ((iVar2 != 0) && (iVar2 = SStr_CmpNI(iVar2,local_8,0x7fffffff), iVar2 == 0)) {
            return 1;
          }
          uVar10 = uVar10 + 1;
        } while (uVar10 < (uint)(&DAT_00b4feb8)[uVar8 * 0x26]);
      }
      uVar10 = (&DAT_00b4feb8)[uVar8 * 0x26];
      uVar6 = 0;
      if (uVar10 != 0) {
        piVar9 = (int *)(&DAT_00b4febc)[uVar8 * 0x26];
        piVar5 = piVar9;
        do {
          if (*piVar5 == 0) {
            iVar2 = SStr_Dup(local_8,s_E__build_buildWoW_WoW_Source_Ui__00844334,0x187);
            piVar9[uVar6] = iVar2;
            *(int *)(uVar6 * 4 + (&DAT_00b4fecc)[uVar8 * 0x26]) = local_c;
            return 1;
          }
          uVar6 = uVar6 + 1;
          piVar5 = piVar5 + 1;
        } while (uVar6 < uVar10);
      }
      uVar10 = uVar10 * 2;
      if ((uint)(&DAT_00b4feb8)[uVar8 * 0x26] < uVar10) {
        GrowPtrArray_PAD(uVar10 - (&DAT_00b4feb8)[uVar8 * 0x26],1);
      }
      (&DAT_00b4feb8)[uVar8 * 0x26] = uVar10;
      uVar10 = (&DAT_00b4fec8)[uVar8 * 0x26];
      uVar7 = (&DAT_00b4fec8)[uVar8 * 0x26] * 2;
      if (uVar10 <= uVar7 && uVar7 - uVar10 != 0) {
        HTagPtrVec_GrowByExtraCount(uVar7 - uVar10,1);
      }
      (&DAT_00b4fec8)[uVar8 * 0x26] = uVar7;
      iVar2 = (&DAT_00b4febc)[uVar8 * 0x26];
      uVar4 = SStr_Dup(local_8,s_E__build_buildWoW_WoW_Source_Ui__00844334,0x18e);
      *(undefined4 *)(iVar2 + uVar6 * 4) = uVar4;
      *(int *)((&DAT_00b4fecc)[uVar8 * 0x26] + uVar6 * 4) = local_c;
      uVar6 = uVar6 + 1;
      if (uVar6 < (uint)(&DAT_00b4feb8)[uVar8 * 0x26]) {
        do {
          *(undefined4 *)((&DAT_00b4febc)[uVar8 * 0x26] + uVar6 * 4) = 0;
          *(undefined4 *)((&DAT_00b4fecc)[uVar8 * 0x26] + uVar6 * 4) = 0;
          uVar6 = uVar6 + 1;
        } while (uVar6 < (uint)(&DAT_00b4feb8)[uVar8 * 0x26]);
      }
      return 1;
    }
  }
  return 0;
}


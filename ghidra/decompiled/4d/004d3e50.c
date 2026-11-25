
undefined4 __fastcall BuySkillTier(undefined4 param_1)

{
  int *piVar1;
  short sVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined8 uVar6;
  longlong lVar7;
  longlong lVar8;
  undefined4 uVar9;
  undefined4 local_28;
  undefined4 local_24;
  int local_20 [4];
  undefined4 local_10;
  int local_c;
  int *local_8;
  
  iVar3 = lua_isnumber();
  if (iVar3 != 0) {
    uVar9 = 0x90;
    uVar6 = TheActivePlayerGetter(0x90);
    iVar3 = TheTypedLookup(uVar6,uVar9);
    lua_tonumber();
    iVar4 = TheTruncateItCalls();
    if (iVar4 - 1U < DAT_00b731b8) {
      local_8 = *(int **)(DAT_00b7318c + (iVar4 - 1U) * 4);
    }
    else {
      local_8 = (int *)0x0;
    }
    piVar1 = local_8;
    if ((iVar3 != 0) && (local_8 != (int *)0x0)) {
      iVar4 = *local_8;
      if ((iVar4 < 0) || (DAT_00c0d930 < iVar4)) {
        iVar5 = 0;
      }
      else {
        iVar5 = *(int *)(DAT_00c0d92c + iVar4 * 4);
      }
      local_c = SkillLineAbility_FirstRaceClassMatch(iVar4);
      if ((iVar5 != 0) && (local_c != 0)) {
        iVar4 = ActivePlayer_FindU16StrideCAt848(*piVar1);
        uVar9 = **(undefined4 **)(iVar3 + 8);
        local_10 = (*(undefined4 **)(iVar3 + 8))[1];
        lVar7 = TheActivePlayerGetter();
        if (lVar7 == CONCAT44(local_10,uVar9)) {
          sVar2 = *(short *)(*(int *)(iVar3 + 0xe68) + 0x84a + iVar4 * 0xc);
        }
        else {
          sVar2 = 0;
        }
        if ((((*(uint *)(local_c + 0x10) & 8) != 0) ||
            ((sVar2 == 0 && ((*(uint *)(local_c + 0x10) & 4) != 0)))) &&
           (local_c = Player_SkillLineField16(), local_c != 0)) {
          lVar7 = **(longlong **)(iVar3 + 8);
          lVar8 = TheActivePlayerGetter();
          if (lVar8 == lVar7) {
            iVar3 = *(int *)(*(int *)(iVar3 + 0xe68) + 0xe4c);
          }
          else {
            iVar3 = 0;
          }
          if (local_c <= iVar3) {
            local_28 = 0;
            local_24 = 0;
            local_20[0] = 0;
            local_20[1] = 0;
            local_20[2] = 0xffffffff;
            CDataStore_AppendU32(0x21f);
            CDataStore_AppendU32(*local_8);
            local_20[2] = 0;
            TheSendFanIn();
            if (local_20[0] != -1) {
              (*(code *)PTR_FUN_007ff9e8)(&local_28,&local_24,local_20);
            }
          }
        }
      }
    }
    return 0;
  }
  luaL_error(param_1,s_Usage__BuySkillTier_index__00849f6c);
  return 0;
}


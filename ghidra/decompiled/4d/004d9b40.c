
undefined4 __fastcall GetTrainerServiceDescription(undefined4 param_1)

{
  int iVar1;
  char *pcVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  bool bVar9;
  int iStack_28;
  int *piStack_24;
  int iStack_1c;
  int iStack_18;
  undefined4 uStack_14;
  
  uStack_14 = param_1;
  iVar4 = lua_isnumber();
  if (iVar4 == 0) {
    luaL_error(param_1,s_Usage__GetTrainerServiceDescript_0084a9e4);
    return 0;
  }
  lua_tonumber();
  TheTruncateItCalls();
  piStack_24 = (int *)GetTrainerService_RowPtr();
  if (piStack_24 != (int *)0x0) {
    iVar4 = *piStack_24;
    iVar7 = -1;
    iStack_18 = -1;
    iStack_1c = -1;
    if (((-1 < iVar4) && (iVar4 <= DAT_00c0d78c)) &&
       (iVar4 = *(int *)(DAT_00c0d788 + iVar4 * 4), iVar4 != 0)) {
      piVar5 = (int *)(iVar4 + 0xf4);
      iVar6 = 0;
      do {
        iVar1 = *piVar5;
        if ((((iVar1 != 0x24) && (iVar8 = iVar7, iVar1 != 0x39)) ||
            (iVar8 = iStack_18, iVar7 = iVar6, iVar3 = iVar6, iStack_18 != -1)) &&
           ((iVar7 = iVar8, iVar3 = iStack_18, iVar1 == 0x2c && (iStack_1c == -1)))) {
          iStack_1c = iVar6;
        }
        iStack_18 = iVar3;
        iVar6 = iVar6 + 1;
        piVar5 = piVar5 + 1;
      } while (iVar6 < 3);
      if ((((DAT_00b73a08 == 1) && ((char)piStack_24[0xc] == '\x02')) ||
          (pcVar2 = *(char **)(iVar4 + 0x228 + DAT_00c0e080 * 4), pcVar2 == (char *)0x0)) ||
         (*pcVar2 == '\0')) {
        if (((-1 < iVar7) && (iVar6 = *(int *)(iVar4 + 0x1b4 + iVar7 * 4), -1 < iVar6)) &&
           ((iVar6 <= DAT_00c0d78c &&
            (piVar5 = *(int **)(DAT_00c0d788 + iVar6 * 4), piVar5 != (int *)0x0)))) {
          if (((char *)piVar5[DAT_00c0e080 + 0x8a] != (char *)0x0) &&
             (*(char *)piVar5[DAT_00c0e080 + 0x8a] != '\0')) {
            bVar9 = *(int *)(iVar4 + 0xf4 + iVar7 * 4) == 0x39;
            goto LAB_004d9d64;
          }
          if (((*(byte *)(piVar5 + 6) & 0x20) != 0) && (piVar5[0x3d] == 0x18)) {
            iStack_28 = *piVar5;
            piStack_24 = (int *)(iStack_28 >> 0x1f | 0xb0000000);
            iVar7 = ItemStats_GetOrQuery(piVar5[0x67],&iStack_28,Player_RefreshTrainerListIfFlag,0,0);
            if ((iVar7 != 0) &&
               ((*(char **)(iVar7 + 0x198) != (char *)0x0 && (**(char **)(iVar7 + 0x198) != '\0'))))
            {
              Lua_PushCStringOrNil();
              return 1;
            }
          }
        }
        pcVar2 = *(char **)(iVar4 + 0x228 + DAT_00c0e080 * 4);
        if ((pcVar2 == (char *)0x0) || (*pcVar2 == '\0')) goto LAB_004d9d93;
        bVar9 = *(int *)(iVar4 + 0xf4) == 0x39;
      }
      else if ((iVar7 < 0) || (*(int *)(iVar4 + 0xf4 + iVar7 * 4) != 0x39)) {
        bVar9 = false;
      }
      else {
        bVar9 = true;
      }
LAB_004d9d64:
      Spell_ExpandDescText(0x400,bVar9,0,0,1,0);
      Lua_PushCStringOrNil();
      return 1;
    }
  }
LAB_004d9d93:
  Lua_lua_pushnil();
  return 1;
}


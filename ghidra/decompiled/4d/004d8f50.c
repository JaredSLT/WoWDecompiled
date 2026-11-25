
undefined4 __fastcall GetTrainerServiceIcon(undefined4 param_1)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  char *pcVar4;
  undefined4 uVar5;
  undefined1 auStack_128 [264];
  int iStack_20;
  uint uStack_1c;
  undefined *puStack_18;
  undefined4 uStack_14;
  
  uStack_14 = param_1;
  iVar1 = lua_isnumber();
  if (iVar1 == 0) {
    luaL_error(param_1,s_Usage__GetTrainerServiceIcon_ind_0084a8cc);
    return 0;
  }
  lua_tonumber();
  TheTruncateItCalls();
  piVar2 = (int *)GetTrainerService_RowPtr();
  if ((((piVar2 != (int *)0x0) && (iVar1 = *piVar2, -1 < iVar1)) && (iVar1 <= DAT_00c0d78c)) &&
     (iVar1 = *(int *)(DAT_00c0d788 + iVar1 * 4), iVar1 != 0)) {
    if (DAT_00b73a08 == 2) {
      iVar3 = 0;
      piVar2 = (int *)(iVar1 + 0xf4);
      do {
        if ((*piVar2 == 0x24) || (*piVar2 == 0x39)) {
          if (((-1 < iVar3) &&
              ((iVar3 = *(int *)(iVar1 + 0x1b4 + iVar3 * 4), -1 < iVar3 && (iVar3 <= DAT_00c0d78c)))
              ) && ((piVar2 = *(int **)(DAT_00c0d788 + iVar3 * 4), piVar2 != (int *)0x0 &&
                    (piVar2[0x67] != 0)))) {
            iStack_20 = *piVar2;
            uStack_1c = iStack_20 >> 0x1f | 0xb0000000;
            iVar1 = ItemStats_GetOrQuery(piVar2[0x67],&iStack_20,Player_C_RefreshTrainerListWhenFlag,0,0);
            if (iVar1 != 0) {
              pcVar4 = (char *)ItemRecord_StringAtPlus4();
              puStack_18 = &DAT_00833184;
              if (*pcVar4 == '\0') {
                puStack_18 = &DAT_00882748;
              }
              uVar5 = InventoryIcon_OrQuestionMark();
              SStr_PrintfVaStack(auStack_128,0x104,s__s_s_s_008362d8,pcVar4,puStack_18,uVar5);
              Lua_PushCStringOrNil();
              return 1;
            }
            Lua_lua_pushnil();
            return 1;
          }
          break;
        }
        iVar3 = iVar3 + 1;
        piVar2 = piVar2 + 1;
      } while (iVar3 < 3);
    }
    iVar1 = *(int *)(iVar1 + 0x1d4);
    if (((-1 < iVar1) && (iVar1 <= DAT_00c0d7f0)) && (*(int *)(DAT_00c0d7ec + iVar1 * 4) != 0)) {
      Lua_PushCStringOrNil();
      return 1;
    }
  }
  Lua_lua_pushnil();
  return 1;
}



undefined4 __fastcall GetTrainerServiceStepIncrease(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  undefined4 uVar4;
  int *piVar5;
  int iVar6;
  int iVar7;
  undefined1 local_214 [256];
  undefined1 local_114 [256];
  undefined1 local_14 [4];
  int local_10;
  undefined4 local_c;
  int local_8;
  
  local_c = param_1;
  iVar2 = lua_isnumber();
  if (iVar2 == 0) {
    luaL_error(param_1,s_Usage__GetTrainerServiceStepIncr_0084aaa4);
    return 0;
  }
  lua_tonumber();
  TheTruncateItCalls();
  piVar3 = (int *)GetTrainerService_RowPtr();
  if ((((piVar3 != (int *)0x0) && (iVar2 = *piVar3, -1 < iVar2)) && (iVar2 <= DAT_00c0d78c)) &&
     (local_10 = *(int *)(DAT_00c0d788 + iVar2 * 4), local_10 != 0)) {
    iVar2 = 0;
    piVar5 = (int *)(local_10 + 0xf4);
    while (*piVar5 != 0x2c) {
      iVar2 = iVar2 + 1;
      piVar5 = piVar5 + 1;
      if (2 < iVar2) {
        Lua_lua_pushnil();
        return 1;
      }
    }
    if ((-1 < iVar2) && ((char)piVar3[0xc] != '\x02')) {
      iVar1 = piVar3[8];
      iVar7 = 0;
      if ((-1 < iVar1) &&
         ((iVar1 <= DAT_00c0d78c && (iVar1 = *(int *)(DAT_00c0d788 + iVar1 * 4), iVar1 != 0)))) {
        iVar6 = 0;
        piVar3 = (int *)(iVar1 + 0xf4);
        do {
          if (*piVar3 == 0x2c) {
            if (iVar6 < 3) {
              Spell_C_RoundPackedEffectMods(local_14,&local_8,0,0,0);
              iVar7 = local_8;
            }
            break;
          }
          iVar6 = iVar6 + 1;
          piVar3 = piVar3 + 1;
        } while (iVar6 < 3);
      }
      Spell_C_RoundPackedEffectMods(local_14,&local_8,0,0,0);
      if ((((local_8 - iVar7 != 0) && (iVar2 = *(int *)(local_10 + 0x1a8 + iVar2 * 4), -1 < iVar2))
          && (iVar2 <= DAT_00c0d930)) && (iVar2 = *(int *)(DAT_00c0d92c + iVar2 * 4), iVar2 != 0)) {
        uVar4 = FrameScript_GetText(0);
        SStr_CopyCapped(local_114,uVar4,0x100);
        SStr_PrintfVaStack(local_214,0x100,local_114,*(undefined4 *)(iVar2 + 0xc + DAT_00c0e080 * 4),
                     (local_8 - iVar7) * 5);
        Lua_PushCStringOrNil();
        return 1;
      }
    }
  }
  Lua_lua_pushnil();
  return 1;
}


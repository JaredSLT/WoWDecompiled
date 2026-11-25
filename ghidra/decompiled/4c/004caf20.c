
undefined4 __fastcall UnstablePet(undefined4 param_1)

{
  int iVar1;
  int *piVar2;
  undefined8 uVar3;
  undefined4 uVar4;
  undefined4 local_24;
  undefined4 local_20;
  int local_1c [6];
  
  iVar1 = lua_isnumber();
  if (iVar1 == 0) {
    luaL_error(param_1,s_Usage__UnstablePet_index__00848efc);
    return 0;
  }
  uVar4 = 0x90;
  uVar3 = TheActivePlayerGetter(0x90);
  iVar1 = TheTypedLookup(uVar3,uVar4);
  if (iVar1 != 0) {
    piVar2 = *(int **)(iVar1 + 0x110);
    if (*piVar2 == 0 && piVar2[1] == 0) {
      piVar2 = piVar2 + 2;
    }
    if (*piVar2 == 0 && piVar2[1] == 0) {
      lua_tonumber();
      iVar1 = TheTruncateItCalls();
      if ((iVar1 - 1U < DAT_00b72248) && (&DAT_00b720c8 + (iVar1 - 1U) * 0x19 != (undefined4 *)0x0))
      {
        local_24 = 0;
        local_20 = 0;
        local_1c[0] = 0;
        local_1c[1] = 0;
        local_1c[2] = 0xffffffff;
        (*(code *)PTR_FUN_00803610)(&local_24,&local_20,local_1c);
        CDataStore_AppendU32(0x271);
        CDataStore_Append8_SendIgnoredGuid(DAT_00b72240,DAT_00b72244);
        CDataStore_AppendU32((&DAT_00b720c8)[(iVar1 - 1U) * 0x19]);
        local_1c[2] = 0;
        TheSendFanIn();
        if (local_1c[0] != -1) {
          (*(code *)PTR_FUN_00803614)(&local_24,&local_20,local_1c);
        }
        if (local_1c[0] != -1) {
          (*(code *)PTR_FUN_007ff9e8)(&local_24,&local_20,local_1c);
        }
      }
    }
  }
  return 0;
}


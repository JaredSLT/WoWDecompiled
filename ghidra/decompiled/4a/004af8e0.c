
undefined4 __fastcall TakeInboxItem(undefined4 param_1)

{
  undefined4 *puVar1;
  int iVar2;
  uint uVar3;
  undefined8 uVar4;
  longlong lVar5;
  undefined4 uVar6;
  undefined4 local_28;
  undefined4 local_24;
  int local_20 [4];
  undefined4 local_10;
  int local_c;
  int local_8;
  
  iVar2 = lua_isnumber();
  if (iVar2 == 0) {
    luaL_error(param_1,s_Usage__TakeInboxItem_index__0084648c);
    return 0;
  }
  if (DAT_00b6efc8 == 0) {
    local_c = DAT_00b6ef88;
    local_8 = DAT_00b6ef8c;
    if (DAT_00b6ef88 != 0 || DAT_00b6ef8c != 0) {
      lua_tonumber();
      iVar2 = TheTruncateItCalls();
      if (((iVar2 - 1U < DAT_00b6efc0) &&
          (puVar1 = *(undefined4 **)(DAT_00b6ef54 + (iVar2 - 1U) * 4), puVar1 != (undefined4 *)0x0))
         && (puVar1[0x48] != 0)) {
        uVar6 = 0x90;
        uVar4 = TheActivePlayerGetter(0x90);
        iVar2 = TheTypedLookup(uVar4,uVar6);
        if (iVar2 != 0) {
          uVar6 = **(undefined4 **)(iVar2 + 8);
          local_10 = (*(undefined4 **)(iVar2 + 8))[1];
          lVar5 = TheActivePlayerGetter();
          if (lVar5 == CONCAT44(local_10,uVar6)) {
            uVar3 = *(uint *)(*(int *)(iVar2 + 0xe68) + 0xf70);
          }
          else {
            uVar3 = 0;
          }
          if ((uint)puVar1[0x51] <= uVar3) {
            local_28 = 0;
            local_24 = 0;
            local_20[0] = 0;
            local_20[1] = 0;
            local_20[2] = 0xffffffff;
            CDataStore_AppendU32(0x246);
            CDataStore_Append8_SendIgnoredGuid(local_c,local_8);
            CDataStore_AppendU32(*puVar1);
            local_20[2] = 0;
            TheSendFanIn();
            DAT_00b6efc8 = 1;
            if (local_20[0] == -1) {
              DAT_00b6efc8 = 1;
              return 0;
            }
            (*(code *)PTR_FUN_007ff9e8)(&local_28,&local_24,local_20);
            return 0;
          }
        }
        Player_C_FormatIndexedMessage(0x25);
      }
    }
  }
  return 0;
}


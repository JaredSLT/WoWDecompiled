
void __thiscall Send_AddIgnore006c_OrDel006d(int param_1,undefined4 param_2)

{
  int iVar1;
  uint uVar2;
  undefined4 local_4c;
  undefined4 local_48;
  int local_44 [3];
  undefined **local_38;
  undefined4 local_34;
  undefined4 local_30;
  int local_2c [6];
  int *local_14;
  
  uVar2 = 0;
  local_14 = (int *)(param_1 + 0x650);
  local_2c[5] = param_1;
  do {
    if (*local_14 != 0 || local_14[1] != 0) {
      local_2c[3] = 0;
      local_2c[4] = 0;
      iVar1 = NameCache_GetOrQuery(*local_14,local_14[1],local_2c + 3,0,0,0);
      if ((iVar1 != 0) && (iVar1 = SStr_CmpNI(iVar1,param_2,0x7fffffff), iVar1 == 0)) {
        local_34 = 0;
        local_30 = 0;
        local_2c[0] = 0;
        local_2c[1] = 0;
        local_2c[2] = 0xffffffff;
        local_38 = &PTR_FUN_007ff9e4;
        CDataStore_AppendU32(0x6d);
        CDataStore_Append8_SendIgnoredGuid(*(undefined4 *)(local_2c[5] + 0x650 + uVar2 * 8),
                     *(undefined4 *)(local_2c[5] + 0x654 + uVar2 * 8));
        local_2c[2] = 0;
        TheSendFanIn();
        local_38 = &PTR_FUN_007ff9e4;
        if (local_2c[0] == -1) {
          return;
        }
        (*(code *)PTR_FUN_007ff9e8)(&local_34,&local_30,local_2c);
        return;
      }
    }
    uVar2 = uVar2 + 1;
    local_14 = local_14 + 2;
    if (0x18 < uVar2) {
      local_4c = 0;
      local_48 = 0;
      local_44[0] = 0;
      local_44[1] = 0;
      local_44[2] = 0xffffffff;
      CDataStore_AppendU32(0x6c);
      Store_Store_AppendBytesOrInvalidParam(param_2);
      local_44[2] = 0;
      TheSendFanIn();
      if (local_44[0] != -1) {
        (*(code *)PTR_FUN_007ff9e8)(&local_4c,&local_48,local_44);
      }
      return;
    }
  } while( true );
}


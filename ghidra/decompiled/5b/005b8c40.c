
undefined4 __thiscall Grunt_SendRealmHello(int param_1,int param_2)

{
  int iVar1;
  char cVar2;
  undefined4 uVar3;
  undefined1 local_49c [64];
  undefined **local_45c;
  undefined1 local_458 [4];
  undefined1 local_454 [4];
  int local_450;
  int local_44c;
  undefined4 local_448;
  undefined4 local_44;
  undefined4 local_40;
  int local_38;
  undefined2 local_34;
  undefined1 uStack_32;
  undefined1 uStack_31;
  undefined1 local_30;
  undefined1 uStack_2f;
  undefined1 uStack_2e;
  undefined1 uStack_2d;
  undefined2 local_2c;
  undefined2 uStack_2a;
  undefined4 local_28;
  
  iVar1 = param_2;
  cVar2 = Grunt_LinkHasBytesLeft();
  if (cVar2 == '\0') {
    return 0;
  }
  CDataStore_ReadU32_ApplyValues(&param_2);
  if (*(uint *)(iVar1 + 0x14) <= *(uint *)(iVar1 + 0x10)) {
    *(int *)(param_1 + 0x74) = param_2;
    ClickInvSlot_CtorZeroedFields();
    local_45c = &PTR_FUN_0080a7a8;
    if (local_450 != -1) {
      (*(code *)PTR_FUN_0080a7a8)(local_458,local_454,&local_450);
    }
    CDataStore_AppendU8(0x20);
    if (*(int *)(param_1 + 0x104) == 0) {
      CDataStore_AppendU8(0xe);
      iVar1 = local_44c;
      CDataStore_AppendU16(0);
      cVar2 = (**(code **)(**(int **)(param_1 + 0x108) + 0x10))(&local_44);
      if (cVar2 == '\0') {
        RetOnly_428(0x10000,10,s_Unable_to_get_the_information_ne_0085e6e0);
        local_45c = &PTR_FUN_0080a7a8;
        if (local_450 != -1) {
          (*(code *)PTR_FUN_0080a7ac)(local_458,local_454,&local_450);
        }
        local_45c = &PTR_FUN_007ff9e4;
        ArmedCallback_InvokeVfunc();
        return 1;
      }
      uVar3 = SStr_Len((int)&local_28 + 1);
      CDataStore_AppendU8(uVar3);
      thunk_Store_AppendBytesOrInvalidParam((int)&local_28 + 1,uVar3);
      if (local_38 == 0) {
        local_38 = *(int *)(param_1 + 0x7c);
      }
      CDataStore_AppendU32_CmsgPing(local_38);
      CDataStore_AppendU16(CONCAT13(uStack_31,CONCAT12(uStack_32,local_34)));
      CDataStore_AppendU32(local_44);
      CDataStore_AppendU8(local_40);
      CDataStore_AppendU8(CONCAT13(uStack_2f,CONCAT12(local_30,CONCAT11(uStack_31,uStack_32))));
      CDataStore_AppendU8(CONCAT13(uStack_2e,CONCAT12(uStack_2f,CONCAT11(local_30,uStack_31))));
      CDataStore_AppendU8(CONCAT13(uStack_2d,CONCAT12(uStack_2e,CONCAT11(uStack_2f,local_30))));
      CDataStore_AppendU16(CONCAT22(local_2c,CONCAT11(uStack_2d,uStack_2e)));
      CDataStore_AppendU32_CmsgPing(CONCAT22(uStack_2a,local_2c));
      CDataStore_AppendU8(local_28);
      CDataStore_AppendU32_CmsgPing(*(undefined4 *)(param_1 + 0x78));
      CDataStore_PutU16At(iVar1,(local_44c - iVar1) + -2);
      uVar3 = OsNet_FillThenFormatSockAddr(local_49c,0x40);
      RetOnly_428(0x10000,10,s_Sending_HELLO_to_Grunt_at__s_0085e6c0,uVar3);
      uVar3 = OsNet_FillThenFormatSockAddr(local_49c,0x40);
      RetOnly_428(0x10000,10,s_My_public_address_is__s_0085e6a8,uVar3);
      RetOnly_428(0x10000,10,s_My_realm_name_is__s_0085e694,(int)&local_28 + 1);
      RetOnly_428(0x10000,10,s_My_version_is__d__d__d__d_0085e678,uStack_32,uStack_31,local_30,
                   CONCAT11(uStack_2d,uStack_2e));
      RetOnly_428(0x10000,10,s_My_realm_type_is__d_0085e664,local_44);
      RetOnly_428(0x10000,10,s_My_server_revision_is__d_0085e648,0xe);
      if (((byte)local_40 & 1) != 0) {
        RetOnly_428(0x10000,10,s_THIS_REALM_IS_INTERNAL_ONLY__NO_P_0085e618);
      }
    }
    else {
      if (*(int *)(param_1 + 0x104) != 1) {
        local_45c = &PTR_FUN_0080a7a8;
        if (local_450 != -1) {
          (*(code *)PTR_FUN_0080a7ac)(local_458,local_454,&local_450);
        }
        local_45c = &PTR_FUN_007ff9e4;
        if (local_450 == -1) {
          return 1;
        }
        (*(code *)PTR_FUN_007ff9e8)(local_458,local_454,&local_450);
        return 1;
      }
      CDataStore_AppendU8(0);
      uVar3 = OsNet_FillThenFormatSockAddr(local_49c,0x40);
      RetOnly_428(0x10000,10,s_Sending_HELLO_to_Grunt_server_at_0085e5dc,uVar3);
    }
    local_448 = 0;
    WowConnection_LockedSendIfD0(&local_45c);
    *(undefined4 *)(param_1 + 0x90) = 3;
    local_45c = &PTR_FUN_0080a7a8;
    if (local_450 != -1) {
      (*(code *)PTR_FUN_0080a7ac)(local_458,local_454,&local_450);
    }
    local_45c = &PTR_FUN_007ff9e4;
    if (local_450 != -1) {
      (*(code *)PTR_FUN_007ff9e8)(local_458,local_454,&local_450);
    }
    return 2;
  }
  return 1;
}


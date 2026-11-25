
undefined4 __fastcall RealmConnection_MessageHandler(int param_1,int param_2,undefined4 param_3,int *param_4)

{
  int iVar1;
  undefined4 uVar2;
  
  uVar2 = 0;
  if (param_2 < 0x4e) {
    if (param_2 == 0x4d) {
      uVar2 = RealmConnection_InvokeVfunc50(0x4d,param_3,param_4);
    }
    else {
      switch(param_2) {
      case 0x3a:
        uVar2 = NetObj_ReadByteCallSlot44(param_2,param_3,param_4);
        break;
      case 0x3b:
        uVar2 = SMSG_CHAR_ENUM(param_2,param_3,param_4);
        break;
      case 0x3c:
        uVar2 = NetObj_ReadByteCallSlot48(param_2,param_3,param_4);
        break;
      case 0x41:
        uVar2 = NetObj_ReadByteCallSlot4c(param_2,param_3,param_4);
        break;
      case 0x4c:
        uVar2 = SMSG_LOGOUT_RESPONSE_ReadResultByte(param_2,param_3,param_4);
      }
    }
  }
  else if (param_2 < 0x1ef) {
    if (param_2 == 0x1ee) {
      uVar2 = SMSG_AUTH_RESPONSE(0x1ee,param_3,param_4);
    }
    else if (param_2 == 0x4f) {
      uVar2 = RealmConnection_InvokeVfunc58(0x4f,param_3,param_4);
    }
    else if (param_2 == 0x1ec) {
      uVar2 = SMSG_AUTH_CHALLENGE(0x1ec,param_3,param_4);
    }
  }
  else if (param_2 == 0x2ef) {
    uVar2 = SMSG_ADDON_INFO(0x2ef,param_3,param_4);
  }
  iVar1 = (**(code **)(*param_4 + 0x14))();
  if (iVar1 == 0) {
    if (*(int **)(param_1 + 0x1adc) != (int *)0x0) {
      (**(code **)(**(int **)(param_1 + 0x1adc) + 0x14))
                (param_1,s_RealmConnection__MessageHandler_0085e0b8,s_Message_Under_Read__0085e0d8,0
                );
    }
    (**(code **)(*param_4 + 0x18))();
  }
  return uVar2;
}


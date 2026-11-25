
void __thiscall Login_NotifyStateAndResult(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined1 local_44 [32];
  undefined1 local_24 [32];
  
  switch(param_2) {
  case 0:
    SStr_CopyCapped(local_44,s_LOGIN_STATE_INITIALIZED_00836ec0,0x20);
    break;
  case 1:
    SStr_CopyCapped(local_44,s_LOGIN_STATE_CONNECTING_00836ea8,0x20);
    break;
  case 2:
    SStr_CopyCapped(local_44,s_LOGIN_STATE_HANDSHAKING_00836e90,0x20);
    break;
  case 3:
    SStr_CopyCapped(local_44,s_LOGIN_STATE_AUTHENTICATING_00836e74,0x20);
    break;
  case 4:
    SStr_CopyCapped(local_44,s_LOGIN_STATE_AUTHENTICATED_00836e58,0x20);
    break;
  case 5:
    SStr_CopyCapped(local_44,s_LOGIN_STATE_FAILED_00836e44,0x20);
    break;
  case 6:
    SStr_CopyCapped(local_44,s_LOGIN_STATE_DOWNLOADFILE_00836e28,0x20);
    break;
  default:
    SStr_PrintfVaStack(local_44,0x20,&DAT_00835154,param_2);
    break;
  case 9:
    SStr_CopyCapped(local_44,s_LOGIN_STATE_CHECKSUM_0085dfec,0x20);
    break;
  case 10:
    SStr_CopyCapped(local_44,s_LOGIN_STATE_CONNECTED_0085df8c,0x20);
    break;
  case 0xb:
    SStr_CopyCapped(local_44,s_LOGIN_STATE_DISCONNECTED_00836db0,0x20);
    break;
  case 0xd:
    SStr_CopyCapped(local_44,s_REALM_LIST_CONNECTED_0085dfd4,0x20);
    break;
  case 0xe:
    SStr_CopyCapped(local_44,s_REALM_LIST_DISCONNECTED_0085dfbc,0x20);
    break;
  case 0xf:
    SStr_CopyCapped(local_44,s_REALM_LIST_CANTCONNECT_0085dfa4,0x20);
  }
  switch(param_3) {
  case 0:
    SStr_CopyCapped(local_24,s_LOGIN_OK_00836d90,0x20);
    break;
  case 1:
    SStr_CopyCapped(local_24,s_LOGIN_INVALID_CHALLENGE_MESSAGE_00836d70,0x20);
    break;
  case 2:
    SStr_CopyCapped(local_24,s_LOGIN_SRP_ERROR_00836d60,0x20);
    break;
  case 3:
    SStr_CopyCapped(local_24,s_LOGIN_INVALID_PROOF_MESSAGE_00836d44,0x20);
    break;
  case 4:
    SStr_CopyCapped(local_24,s_LOGIN_BAD_SERVER_PROOF_00836d2c,0x20);
    break;
  case 5:
    SStr_CopyCapped(local_24,s_LOGIN_INVALID_RECODE_MESSAGE_00836d0c,0x20);
    break;
  case 6:
    SStr_CopyCapped(local_24,s_LOGIN_BAD_SERVER_RECODE_PROOF_00836cec,0x20);
    break;
  case 7:
    SStr_CopyCapped(local_24,s_LOGIN_UNKNOWN_ACCOUNT_00836cd4,0x20);
    break;
  case 8:
    SStr_CopyCapped(local_24,s_LOGIN_UNKNOWN_ACCOUNT_PIN_00836cb8,0x20);
    break;
  case 9:
    SStr_CopyCapped(local_24,s_LOGIN_UNKNOWN_ACCOUNT_CALL_00836c9c,0x20);
    break;
  case 10:
    SStr_CopyCapped(local_24,s_LOGIN_INCORRECT_PASSWORD_00836c80,0x20);
    break;
  case 0xb:
    SStr_CopyCapped(local_24,s_LOGIN_FAILED_00836c70,0x20);
    break;
  case 0xc:
    SStr_CopyCapped(local_24,s_LOGIN_SERVER_DOWN_00836c5c,0x20);
    break;
  case 0xd:
    SStr_CopyCapped(local_24,s_LOGIN_BANNED_00836c4c,0x20);
    break;
  case 0xe:
    SStr_CopyCapped(local_24,s_LOGIN_BADVERSION_00836c38,0x20);
    break;
  case 0xf:
    SStr_CopyCapped(local_24,s_LOGIN_ALREADYONLINE_00836c24,0x20);
    break;
  case 0x10:
    SStr_CopyCapped(local_24,s_LOGIN_NOTIME_00836c14,0x20);
    break;
  case 0x11:
    SStr_CopyCapped(local_24,s_LOGIN_DBBUSY_00836c04,0x20);
    break;
  default:
    SStr_PrintfVaStack(local_24,0x20,&DAT_00835154,param_3);
  }
  (**(code **)(*param_1 + 0x10))(param_2,param_3,param_4,local_44,local_24);
  return;
}


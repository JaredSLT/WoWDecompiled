
void __fastcall NetClient_LogConnectionStatus(int param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  char *pcVar1;
  char *pcVar2;
  undefined1 local_44 [32];
  undefined1 local_24 [32];
  
  switch(param_2) {
  case 0:
    SStr_CopyCapped(local_44,s_COP_NONE_0085d5a4,0x20);
    break;
  case 1:
    SStr_CopyCapped(local_44,s_COP_INIT_0085d598,0x20);
    break;
  case 2:
    SStr_CopyCapped(local_44,s_COP_CONNECT_0085d58c,0x20);
    break;
  case 3:
    SStr_CopyCapped(local_44,s_COP_AUTHENTICATE_0085d578,0x20);
    break;
  case 4:
    SStr_CopyCapped(local_44,s_COP_CREATE_ACCOUNT_0085d564,0x20);
    break;
  case 5:
    SStr_CopyCapped(local_44,s_COP_CREATE_CHARACTER_0085d54c,0x20);
    break;
  case 6:
    SStr_CopyCapped(local_44,s_COP_GET_CHARACTERS_0085d538,0x20);
    break;
  case 7:
    SStr_CopyCapped(local_44,s_COP_DELETE_CHARACTER_0085d520,0x20);
    break;
  case 8:
    SStr_CopyCapped(local_44,s_COP_LOGIN_CHARACTER_0085d50c,0x20);
    break;
  case 9:
    SStr_CopyCapped(local_44,s_COP_GET_REALMS_0085d4fc,0x20);
    break;
  case 10:
    SStr_CopyCapped(local_44,s_COP_WAIT_QUEUE_0085d4ec,0x20);
    break;
  default:
    SStr_PrintfVaStack(local_44,0x20,&DAT_00835154,param_2);
  }
  switch(param_3) {
  case 0:
    SStr_CopyCapped(local_24,s_RESPONSE_SUCCESS_0085d460,0x20);
    break;
  case 1:
    SStr_CopyCapped(local_24,s_RESPONSE_FAILURE_0085d44c,0x20);
    break;
  case 2:
    SStr_CopyCapped(local_24,s_RESPONSE_CANCELLED_0085d438,0x20);
    break;
  case 3:
    SStr_CopyCapped(local_24,s_RESPONSE_DISCONNECTED_0085d420,0x20);
    break;
  case 4:
    SStr_CopyCapped(local_24,s_RESPONSE_FAILED_TO_CONNECT_0085d404,0x20);
    break;
  case 5:
    SStr_CopyCapped(local_24,s_RESPONSE_CONNECTED_00836dcc,0x20);
    break;
  case 6:
    SStr_CopyCapped(local_24,s_RESPONSE_VERSION_MISMATCH_0085d3e8,0x20);
    break;
  case 7:
    SStr_CopyCapped(local_24,s_CSTATUS_CONNECTING_0085d3d4,0x20);
    break;
  case 8:
    SStr_CopyCapped(local_24,s_CSTATUS_NEGOTIATING_SECURITY_0085d3b4,0x20);
    break;
  case 9:
    SStr_CopyCapped(local_24,s_CSTATUS_NEGOTIATION_COMPLETE_0085d394,0x20);
    break;
  case 10:
    SStr_CopyCapped(local_24,s_CSTATUS_NEGOTIATION_FAILED_0085d378,0x20);
    break;
  case 0xb:
    SStr_CopyCapped(local_24,s_CSTATUS_AUTHENTICATING_0085d360,0x20);
    break;
  case 0xc:
    SStr_CopyCapped(local_24,s_AUTH_OK_0085d358,0x20);
    break;
  case 0xd:
    SStr_CopyCapped(local_24,s_AUTH_FAILED_0085d34c,0x20);
    break;
  case 0xe:
    SStr_CopyCapped(local_24,s_AUTH_REJECT_0085d340,0x20);
    break;
  case 0xf:
    SStr_CopyCapped(local_24,s_AUTH_BAD_SERVER_PROOF_0085d328,0x20);
    break;
  case 0x10:
    SStr_CopyCapped(local_24,s_AUTH_UNAVAILABLE_0085d314,0x20);
    break;
  case 0x11:
    SStr_CopyCapped(local_24,s_AUTH_SYSTEM_ERROR_0085d300,0x20);
    break;
  case 0x12:
    SStr_CopyCapped(local_24,s_AUTH_BILLING_ERROR_0085d2ec,0x20);
    break;
  case 0x13:
    SStr_CopyCapped(local_24,s_AUTH_BILLING_EXPIRED_0085d2d4,0x20);
    break;
  case 0x14:
    SStr_CopyCapped(local_24,s_AUTH_VERSION_MISMATCH_0085d2bc,0x20);
    break;
  case 0x15:
    SStr_CopyCapped(local_24,s_AUTH_UNKNOWN_ACCOUNT_0085d2a4,0x20);
    break;
  case 0x16:
    SStr_CopyCapped(local_24,s_AUTH_INCORRECT_PASSWORD_0085d28c,0x20);
    break;
  case 0x17:
    SStr_CopyCapped(local_24,s_AUTH_SESSION_EXPIRED_0085d274,0x20);
    break;
  case 0x18:
    SStr_CopyCapped(local_24,s_AUTH_SERVER_SHUTTING_DOWN_0085d258,0x20);
    break;
  case 0x19:
    SStr_CopyCapped(local_24,s_AUTH_ALREADY_LOGGING_IN_0085d240,0x20);
    break;
  case 0x1a:
    SStr_CopyCapped(local_24,s_AUTH_LOGIN_SERVER_NOT_FOUND_0085d224,0x20);
    break;
  case 0x1b:
    SStr_CopyCapped(local_24,s_AUTH_WAIT_QUEUE_0085d214,0x20);
    break;
  default:
    SStr_PrintfVaStack(local_24,0x20,&DAT_00835154,param_3);
    break;
  case 0x22:
    SStr_CopyCapped(local_24,s_REALM_LIST_IN_PROGRESS_00837178,0x20);
    break;
  case 0x23:
    SStr_CopyCapped(local_24,s_REALM_LIST_SUCCESS_0085d198,0x20);
    break;
  case 0x24:
    SStr_CopyCapped(local_24,s_REALM_LIST_FAILED_0085d184,0x20);
    break;
  case 0x25:
    SStr_CopyCapped(local_24,s_REALM_LIST_INVALID_0085d170,0x20);
    break;
  case 0x26:
    SStr_CopyCapped(local_24,s_REALM_LIST_REALM_NOT_FOUND_0085d154,0x20);
  }
  if (param_1 == 0) {
    if (param_4 == 0) {
      pcVar2 = s_result_FALSE_0085d494;
    }
    else {
      pcVar2 = s_result_TRUE_0085d4d4;
    }
    pcVar1 = s_Completed_0085d4c8;
  }
  else {
    pcVar2 = &DAT_00882748;
    pcVar1 = s_Initiating_0085d4e0;
  }
  ConsoleString_PushFormatted(s_ClientConnection__s___s_code__s___0085d4a4,pcVar1,local_44,local_24,pcVar2);
  return;
}


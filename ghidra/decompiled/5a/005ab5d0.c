
void __thiscall Glue_ForwardXferResume(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  ClientServices_GetLogonObject(param_1,param_2,param_3);
  thunk_Logon_SendXferReply(param_1,param_2,param_3);
  DAT_00c2811c = 1;
  return;
}



undefined4 __fastcall
OsTcp_StartDns_IfReady(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  
  if (DAT_00885400 != 0) {
    uVar1 = OsTcp_StartDns(param_1,param_2,param_3,param_4);
    return uVar1;
  }
  return 0;
}


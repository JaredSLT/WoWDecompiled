
void __thiscall OsNet_UdpRecvFromOrError10(int param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  undefined1 local_5dc [1460];
  undefined1 local_28 [32];
  undefined4 local_8;
  
  if (param_3 != 0) {
    OsNet_LogWsaError(s__s_10_00834b5c,PTR_s_Internal_error_00834808);
    return;
  }
  OsNet_UdpRecvFrom_CopyOrZeroAddr(local_28);
  param_3 = 0x10;
  iVar1 = Ordinal_17(*(undefined4 *)(param_1 + 4),local_5dc,0x5b4,0,local_28,&param_3);
  if ((0 < iVar1) && (iVar1 != -1)) {
    local_8 = 0;
    OsNet_SeqlockFn_CallCode1(local_5dc,iVar1,&local_8,local_28);
  }
  return;
}


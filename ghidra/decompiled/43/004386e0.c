
void __thiscall OsNet_TCPLISTEN_Accept(int param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 local_24 [4];
  undefined1 local_14 [16];
  
  if (param_3 != 0) {
    OsNet_LogWsaError(&DAT_00834970,PTR_s_Internal_error_00834808);
    return;
  }
  puVar2 = local_24;
  for (iVar1 = 8; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar2 = 0;
    puVar2 = puVar2 + 1;
  }
  param_3 = 0x10;
  iVar1 = Ordinal_1(*(undefined4 *)(param_1 + 4),local_24,&param_3);
  if (iVar1 != -1) {
    if (*(int *)(param_1 + 0x1c) == 0) {
      Ordinal_3(iVar1);
      return;
    }
    param_3 = 0x10;
    Ordinal_6(iVar1,local_14,&param_3);
    OsNet_OpenTcpConn_FromFields(param_1,iVar1,local_24);
    return;
  }
  OsNet_LogWsaError(PTR_s_Accept_failed_00834830);
  return;
}


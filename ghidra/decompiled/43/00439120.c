
void __thiscall OsNet_WaitOrPump_s7(int param_1,DWORD param_2)

{
  if (*(int *)(param_1 + 0xc) != 0) {
    Sleep(param_2);
    return;
  }
  if (*(int *)(param_1 + 0x610) != 0) {
    OsNet_IocpPump(param_2);
    return;
  }
  OsNet_LogWsaError(&DAT_00834a24,PTR_s_Internal_error_00834808);
  Sleep(param_2);
  return;
}


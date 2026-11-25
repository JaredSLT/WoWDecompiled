
void __fastcall OsNet_WaitOrPump_OrSleep(DWORD param_1)

{
  if (DAT_00885400 != 0) {
    OsNet_WaitOrPump_s7(param_1);
    return;
  }
  Sleep(param_1);
  return;
}


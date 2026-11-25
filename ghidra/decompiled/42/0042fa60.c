
void SetTimer_50ms_DAT_00884eb8(void)

{
  if (DAT_00884eb8 == 0) {
    DAT_00884eb8 = SetTimer((HWND)0x0,0,0x32,thunk_OsGui_DispatchPairCallback_Arg0);
  }
  return;
}



void WowConnection_CloseAndDeleteIfField0(int *param_1)

{
  Import_EnterCriticalSection();
  if (*param_1 == 0) {
    WowConnection_Close();
    SMem3_FreeLockedAlways1(param_1,s_delete_0082e1f8,0xffffffff,0);
  }
  Import_LeaveCriticalSection_3();
  return;
}



undefined4 WorkLists_Return1IfPending(void)

{
  Import_EnterCriticalSection();
  if (((DAT_008856d0 == 0) && (((DAT_00885690 & 1) != 0 || (DAT_00885690 == 0)))) &&
     (((DAT_008856cc & 1) != 0 || (DAT_008856cc == 0)))) {
    Import_LeaveCriticalSection_3();
    return 0;
  }
  Import_LeaveCriticalSection_3();
  return 1;
}


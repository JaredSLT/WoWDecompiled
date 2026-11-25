
void OsTcp_Shutdown(void)

{
  uint uVar1;
  
  if (DAT_00885404 != (HMODULE)0x0) {
    DAT_008855d0 = 0;
    DAT_00885020 = 0;
    FreeLibrary(DAT_00885404);
    DAT_00885404 = (HMODULE)0x0;
  }
  if (DAT_00885408 != (HMODULE)0x0) {
    DAT_00885028 = 0;
    DAT_0088502c = 0;
    FreeLibrary(DAT_00885408);
    DAT_00885408 = (HMODULE)0x0;
  }
  Ordinal_116();
  if (DAT_008855c8 == 0) {
    WaitForSingleObject(*(HANDLE *)(DAT_00885400 + 0x618),0xffffffff);
    while ((uVar1 = *(uint *)(DAT_00885400 + 0x628), (uVar1 & 1) == 0 && (uVar1 != 0))) {
      TerminateThread(*(HANDLE *)(uVar1 + 0x14),0);
      if (*(int *)(uVar1 + 8) != 0) {
        SMem3_FreeLockedAlways1(*(int *)(uVar1 + 8),s_E__build_buildWoW_ENGINE_SOURCE__00834978,0x3b8,0);
      }
      CloseHandle(*(HANDLE *)(uVar1 + 0x14));
      if (*(int *)(uVar1 + 0x2c) != 0) {
        SMem3_FreeLockedAlways1(*(int *)(uVar1 + 0x2c),s___ATNETADDR___00834b10,0xfffffffe,0);
      }
      OsTcp_Shutdown_UnlinkNode();
      OsTcp_Shutdown_UnlinkNode();
      SMem3_FreeLockedAlways1(uVar1,s_delete_0082e1f8,0xffffffff,0);
      OsNet_ReleaseAndDelete();
    }
    SetEvent(*(HANDLE *)(DAT_00885400 + 0x618));
  }
  return;
}


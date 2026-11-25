
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void SFile2_StopReadThread(void)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  
  Import_EnterCriticalSection();
  DAT_00c5251e = 1;
  Import_SetEvent_2();
  Import_LeaveCriticalSection_3();
  if ((DAT_00c5251f != '\0') && (iVar2 = SSync_WaitOne(5000), iVar2 != 0)) {
    SFile_OutputDebugStringA(s_SFile_read_thread_did_not_exit_00865bf8);
  }
  _DAT_00c521dc = 0;
  while (((DAT_00c521d8 & 1) == 0 && (DAT_00c521d8 != 0))) {
    FILEMAP_UnlinkNode();
  }
  uVar3 = 0;
  if (DAT_00c521e4 != 0) {
    iVar2 = 0;
    do {
      while ((uVar1 = *(uint *)(iVar2 + 8 + DAT_00c521e8), (uVar1 & 1) == 0 && (uVar1 != 0))) {
        (*(code *)*DAT_00c521cc)(uVar1);
      }
      uVar3 = uVar3 + 1;
      iVar2 = iVar2 + 0xc;
    } while (uVar3 < DAT_00c521e4);
  }
  DAT_00c5251c = 0;
  return;
}


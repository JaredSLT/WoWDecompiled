
undefined4 SFile_Shutdown(void)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  
  SFile_DrainRequests();
  SFile_StopServiceThread();
  iVar1 = DAT_00c53f9c;
  if (DAT_00c53f9c != 0) {
    REQUEST_ReleaseHeld();
    SMem3_FreeLockedAlways1(iVar1,s_delete_0082e1f8,0xffffffff,0);
    DAT_00c53f9c = 0;
  }
  EnterCriticalSection((LPCRITICAL_SECTION)&DAT_00c54020);
  while (((uVar2 = DAT_00c53fb8, (DAT_00c53fb8 & 1) == 0 && (DAT_00c53fb8 != 0)) &&
         (DAT_00c53fb8 != 0))) {
    SFile_DecFileRecRef();
    SFile_CloseCountedFile();
    SFile_UnlinkServiceNode();
    SMem3_FreeLockedAlways1(uVar2,s_delete_0082e1f8,0xffffffff,0);
  }
  LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_00c54020);
  EnterCriticalSection((LPCRITICAL_SECTION)&DAT_00c53f84);
  while (((uVar2 = DAT_00c53fac, (DAT_00c53fac & 1) == 0 && (DAT_00c53fac != 0)) &&
         (DAT_00c53fac != 0))) {
    thunk_SErr_DebugUnreleasedHandle(s_AUDIOSTREAM_00866820);
    SFile_ReleaseChildFileRec();
    SMem3_FreeLockedAlways1(uVar2,s_delete_0082e1f8,0xffffffff,0);
  }
  LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_00c53f84);
  EnterCriticalSection((LPCRITICAL_SECTION)&DAT_00c53f4c);
  while (((uVar2 = DAT_00c53fec, (DAT_00c53fec & 1) == 0 && (DAT_00c53fec != 0)) &&
         (DAT_00c53fec != 0))) {
    if (((DAT_00c53fec & 1) != 0) || (uVar3 = DAT_00c53fec, DAT_00c53fec == 0)) {
      uVar3 = 0;
    }
    SErr_DebugUnreleasedHandle(s_HSFILE_00866818,uVar3 + 0x24);
    SFile_ReleaseFileRec();
    SMem3_FreeLockedAlways1(uVar2,s_delete_0082e1f8,0xffffffff,0);
  }
  LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_00c53f4c);
  EnterCriticalSection((LPCRITICAL_SECTION)&DAT_00c54008);
  while (((uVar2 = DAT_00c53fe0, (DAT_00c53fe0 & 1) == 0 && (DAT_00c53fe0 != 0)) &&
         (DAT_00c53fe0 != 0))) {
    if (((DAT_00c53fe0 & 1) != 0) || (uVar3 = DAT_00c53fe0, DAT_00c53fe0 == 0)) {
      uVar3 = 0;
    }
    SErr_DebugUnreleasedHandle(s_HSARCHIVE_0086680c,uVar3 + 0x3c);
    SFile_ReleaseArchive();
    SMem3_FreeLockedAlways1(uVar2,s_delete_0082e1f8,0xffffffff,0);
  }
  LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_00c54008);
  if (DAT_00c53fbc != 0) {
    SMem3_FreeLockedAlways1(DAT_00c53fbc,s_E__build_buildWoW_Storm_Source_S_00866650,0x1257,0);
    DAT_00c53fbc = 0;
  }
  if (DAT_00c53f74 != 0) {
    SMem3_FreeLockedAlways1(DAT_00c53f74,s_E__build_buildWoW_Storm_Source_S_00866650,0x125d,0);
    DAT_00c53f74 = 0;
  }
  if (DAT_00c53f78 != 0) {
    SMem3_FreeLockedAlways1(DAT_00c53f78,s_E__build_buildWoW_Storm_Source_S_00866650,0x1263,0);
    DAT_00c53f78 = 0;
  }
  return 1;
}


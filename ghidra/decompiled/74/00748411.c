
int Crt_chsize(undefined4 param_1,int param_2)

{
  int iVar1;
  int *piVar2;
  undefined4 *puVar3;
  HANDLE hFile;
  BOOL BVar4;
  DWORD DVar5;
  DWORD *pDVar6;
  int iVar7;
  undefined1 local_1008 [4064];
  undefined4 uStackY_28;
  undefined4 uStackY_24;
  undefined4 uStackY_20;
  
  Crt_chkstk_Probe();
  iVar7 = 0;
  iVar1 = Crt_lseek_SetFilePointer();
  if ((iVar1 == -1) || (iVar1 = Crt_lseek_SetFilePointer(), iVar1 == -1)) {
    iVar7 = -1;
  }
  else {
    param_2 = param_2 - iVar1;
    if (param_2 < 1) {
      if (param_2 < 0) {
        uStackY_20 = 0x7484e2;
        Crt_lseek_SetFilePointer();
        uStackY_20 = param_1;
        uStackY_24 = 0x7484ea;
        hFile = (HANDLE)Crt_get_osfhandle();
        BVar4 = SetEndOfFile(hFile);
        iVar7 = (BVar4 != 0) - 1;
        if (iVar7 == -1) {
          puVar3 = (undefined4 *)Crt_ErrnoPtr();
          *puVar3 = 0xd;
          DVar5 = GetLastError();
          pDVar6 = (DWORD *)Crt_DosErrnoPtr();
          *pDVar6 = DVar5;
        }
      }
    }
    else {
      uStackY_20 = 0x748471;
      _memset(local_1008,0,0x1000);
      uStackY_20 = 0x8000;
      uStackY_24 = param_1;
      uStackY_28 = 0x74847e;
      Crt_Setmode_BinaryOrText();
      do {
        uStackY_20 = 0x74849c;
        iVar1 = Crt_WriteLk_TextOrBinary();
        if (iVar1 == -1) {
          piVar2 = (int *)Crt_DosErrnoPtr();
          if (*piVar2 == 5) {
            puVar3 = (undefined4 *)Crt_ErrnoPtr();
            *puVar3 = 0xd;
          }
          iVar7 = -1;
          break;
        }
        param_2 = param_2 - iVar1;
      } while (0 < param_2);
      Crt_Setmode_BinaryOrText();
    }
    uStackY_20 = 0x748528;
    Crt_lseek_SetFilePointer();
  }
  return iVar7;
}


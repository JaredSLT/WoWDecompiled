
bool __fastcall ShellOpenUrlOrTempHtml(byte *param_1)

{
  byte bVar1;
  byte *pbVar2;
  HWND hwnd;
  uint uVar3;
  byte *pbVar4;
  HINSTANCE pHVar5;
  DWORD DVar6;
  undefined4 uVar7;
  int iVar8;
  byte *pbVar9;
  bool bVar10;
  byte local_718 [1024];
  CHAR local_318 [264];
  CHAR local_210 [260];
  CHAR local_10c [260];
  HWND local_8;
  
  if (((param_1 != (byte *)0x0) && (*param_1 != 0)) && (hwnd = GetActiveWindow(), hwnd != (HWND)0x0)
     ) {
    local_8 = hwnd;
    uVar3 = SStr_Len(param_1);
    if (uVar3 < 0x400) {
      pbVar9 = local_718;
      bVar1 = *param_1;
      pbVar2 = param_1;
      while (bVar1 != 0) {
        pbVar4 = pbVar2 + 1;
        if (bVar1 == 0x25) {
          bVar1 = *pbVar4;
          if (bVar1 == 0) break;
          pbVar4 = pbVar2 + 3;
          if (pbVar2[2] == 0) break;
          *pbVar9 = "I@GenuineIntelAuthenticAMDCyrixInsteadCentaurHalls"[(char)bVar1 + 0x32] << 4 |
                    "I@GenuineIntelAuthenticAMDCyrixInsteadCentaurHalls"[(char)pbVar2[2] + 0x32];
        }
        else {
          *pbVar9 = bVar1;
        }
        pbVar9 = pbVar9 + 1;
        pbVar2 = pbVar4;
        bVar1 = *pbVar4;
      }
      *pbVar9 = 0;
      pHVar5 = ShellExecuteA(hwnd,&DAT_0083311c,(LPCSTR)local_718,(LPCSTR)0x0,(LPCSTR)0x0,1);
      if ((HINSTANCE)&DAT_00000020 < pHVar5) {
        return true;
      }
      iVar8 = 7;
      bVar10 = true;
      pbVar9 = (byte *)s_file____00833114;
      do {
        if (iVar8 == 0) break;
        iVar8 = iVar8 + -1;
        bVar10 = *param_1 == *pbVar9;
        param_1 = param_1 + 1;
        pbVar9 = pbVar9 + 1;
      } while (bVar10);
      if ((!bVar10) && (DVar6 = GetTempPathA(0x104,local_210), DVar6 != 0)) {
        uVar7 = thunk_ServerLink_TruncTickOrTsc();
        SStr_PrintfVaStack(local_10c,0x104,s__sTempHTMLFile_x_html_008330fc,local_210,uVar7);
        iVar8 = Crt_LockedFileTransfer_Count40(local_10c,&DAT_008330f8);
        if (iVar8 != 0) {
          Crt_fclose(iVar8);
          pHVar5 = FindExecutableA(local_10c,(LPCSTR)0x0,local_318);
          DeleteFileA(local_10c);
          if ((HINSTANCE)&DAT_00000020 < pHVar5) {
            pHVar5 = ShellExecuteA(local_8,&DAT_0083311c,local_318,(LPCSTR)local_718,(LPCSTR)0x0,1);
          }
        }
      }
      return (HINSTANCE)&DAT_00000020 < pHVar5;
    }
    SErr_SetCachedError(0x57);
  }
  return false;
}


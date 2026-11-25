
LPCSTR SDir_AllocSearchPattern(char *param_1)

{
  char cVar1;
  LPCSTR lpFileName;
  uint uVar2;
  int iVar3;
  LPCSTR pCVar4;
  undefined1 local_20c [520];
  
  lpFileName = (LPCSTR)SMem3_AllocThenZeroIfFlag8(0x59c,s_E__build_buildWoW_Storm_Source_W_00867000,0x23,0);
  iVar3 = (int)lpFileName - (int)param_1;
  do {
    cVar1 = *param_1;
    param_1[iVar3] = cVar1;
    param_1 = param_1 + 1;
  } while (cVar1 != '\0');
  uVar2 = 0xffffffff;
  pCVar4 = lpFileName;
  do {
    if (uVar2 == 0) break;
    uVar2 = uVar2 - 1;
    cVar1 = *pCVar4;
    pCVar4 = pCVar4 + 1;
  } while (cVar1 != '\0');
  cVar1 = lpFileName[~uVar2 - 2];
  for (pCVar4 = lpFileName + (~uVar2 - 2); (cVar1 == '\\' && (lpFileName < pCVar4));
      pCVar4 = pCVar4 + -1) {
    *pCVar4 = '\0';
    cVar1 = pCVar4[-1];
  }
  if (DAT_00c53f14 == 0) {
    uVar2 = GetFileAttributesA(lpFileName);
  }
  else {
    SDir_Utf8ToWide(local_20c,0x104,lpFileName,0x7fffffff,0,0);
    uVar2 = (*(code *)PTR_FUN_0088248c)(local_20c);
  }
  if ((uVar2 != 0xffffffff) && ((uVar2 & 0x10) != 0)) {
    lpFileName[0x104] = '\0';
    lpFileName[0x105] = '\0';
    lpFileName[0x106] = '\0';
    lpFileName[0x107] = '\0';
    pCVar4[1] = '\\';
    pCVar4[2] = '*';
    pCVar4[3] = '\0';
    return lpFileName;
  }
  if (lpFileName != (LPCSTR)0x0) {
    SMem3_FreeLockedAlways1(lpFileName,s_delete_0082e1f8,0xffffffff,0);
  }
  return (LPCSTR)0x0;
}


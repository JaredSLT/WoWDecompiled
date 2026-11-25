
LPCSTR SDir_FindFirstOrNextName(LPCSTR param_1)

{
  char cVar1;
  HANDLE pvVar2;
  BOOL BVar3;
  char *pcVar4;
  int iVar5;
  bool bVar6;
  undefined1 local_20c [520];
  
  pvVar2 = *(HANDLE *)(param_1 + 0x104);
  if (DAT_00c53f14 == 0) {
    if (pvVar2 == (HANDLE)0x0) {
      pvVar2 = FindFirstFileA(param_1,(LPWIN32_FIND_DATAA)(param_1 + 0x108));
      *(HANDLE *)(param_1 + 0x104) = pvVar2;
      if (pvVar2 != (HANDLE)0xffffffff) {
        pcVar4 = param_1 + 0x134;
        iVar5 = (int)(param_1 + 0x498) - (int)pcVar4;
        do {
          cVar1 = *pcVar4;
          pcVar4[iVar5] = cVar1;
          pcVar4 = pcVar4 + 1;
        } while (cVar1 != '\0');
        return param_1 + 0x498;
      }
    }
    else {
      BVar3 = FindNextFileA(pvVar2,(LPWIN32_FIND_DATAA)(param_1 + 0x108));
      if (BVar3 != 0) {
        pcVar4 = param_1 + 0x134;
        iVar5 = (int)(param_1 + 0x498) - (int)pcVar4;
        do {
          cVar1 = *pcVar4;
          pcVar4[iVar5] = cVar1;
          pcVar4 = pcVar4 + 1;
        } while (cVar1 != '\0');
        return param_1 + 0x498;
      }
    }
  }
  else {
    if (pvVar2 == (HANDLE)0x0) {
      SDir_Utf8ToWide(local_20c,0x104,param_1,0x7fffffff,0,0);
      iVar5 = (*(code *)PTR_FUN_0088246c)(local_20c,param_1 + 0x248);
      *(int *)(param_1 + 0x104) = iVar5;
      bVar6 = iVar5 == -1;
    }
    else {
      iVar5 = (*(code *)PTR_FUN_00882470)(pvVar2,param_1 + 0x248);
      bVar6 = iVar5 == 0;
    }
    if (!bVar6) {
      Utf16ToUtf8_WriteCounts(param_1 + 0x498,0x104,param_1 + 0x274,0x7fffffff,0,0);
      return param_1 + 0x498;
    }
  }
  return (LPCSTR)0x0;
}


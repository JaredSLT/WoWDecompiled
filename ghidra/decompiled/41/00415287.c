
undefined4 Crt_PutenvUpdateBlock(char *param_1,int param_2)

{
  char *pcVar1;
  int iVar2;
  int *piVar3;
  size_t sVar4;
  LPCSTR lpName;
  int *piVar5;
  bool bVar6;
  
  if (param_1 == (char *)0x0) {
    return 0xffffffff;
  }
  pcVar1 = (char *)Crt_MbschrOrLocked(param_1,0x3d);
  if (pcVar1 == (char *)0x0) {
    return 0xffffffff;
  }
  if (param_1 == pcVar1) {
    return 0xffffffff;
  }
  bVar6 = pcVar1[1] == '\0';
  if (DAT_00883940 == DAT_00883944) {
    DAT_00883940 = (int *)Crt_DupStringPointerList(DAT_00883940);
  }
  if (DAT_00883940 == (int *)0x0) {
    if ((param_2 == 0) || (DAT_00883948 == (undefined4 *)0x0)) {
      if (bVar6) {
        return 0;
      }
      DAT_00883940 = _malloc(4);
      if (DAT_00883940 == (int *)0x0) {
        return 0xffffffff;
      }
      *DAT_00883940 = 0;
      if (DAT_00883948 == (undefined4 *)0x0) {
        DAT_00883948 = _malloc(4);
        if (DAT_00883948 == (undefined4 *)0x0) {
          return 0xffffffff;
        }
        *DAT_00883948 = 0;
      }
    }
    else {
      iVar2 = Crt_InitMbEnvironFromWide();
      if (iVar2 != 0) {
        return 0xffffffff;
      }
    }
  }
  piVar3 = DAT_00883940;
  iVar2 = crt_findenv(param_1,(int)pcVar1 - (int)param_1);
  if ((iVar2 < 0) || (*piVar3 == 0)) {
    if (bVar6) {
      return 0;
    }
    if (iVar2 < 0) {
      iVar2 = -iVar2;
    }
    piVar3 = (int *)Crt_ReallocSbhOrHeap(piVar3,iVar2 * 4 + 8);
    if (piVar3 == (int *)0x0) {
      return 0xffffffff;
    }
    piVar3[iVar2] = (int)param_1;
    piVar3[iVar2 + 1] = 0;
  }
  else {
    if (!bVar6) {
      piVar3[iVar2] = (int)param_1;
      goto LAB_004153bb;
    }
    piVar5 = piVar3 + iVar2;
    Crt_FreeSbhOrHeap(piVar3[iVar2]);
    for (; *piVar5 != 0; piVar5 = piVar5 + 1) {
      iVar2 = iVar2 + 1;
      *piVar5 = piVar5[1];
    }
    piVar3 = (int *)Crt_ReallocSbhOrHeap(piVar3,iVar2 << 2);
    if (piVar3 == (int *)0x0) goto LAB_004153bb;
  }
  DAT_00883940 = piVar3;
LAB_004153bb:
  if (param_2 != 0) {
    sVar4 = _strlen(param_1);
    lpName = _malloc(sVar4 + 2);
    if (lpName != (LPCSTR)0x0) {
      Crt_strcpy(lpName,param_1);
      pcVar1[(int)lpName - (int)param_1] = '\0';
      SetEnvironmentVariableA
                (lpName,(LPCSTR)(~-(uint)bVar6 & (uint)(pcVar1 + ((int)lpName - (int)param_1) + 1)))
      ;
      Crt_FreeSbhOrHeap(lpName);
    }
  }
  return 0;
}


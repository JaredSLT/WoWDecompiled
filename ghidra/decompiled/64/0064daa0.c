
int SErr_OpenDatedCrashLog(_SYSTEMTIME *param_1)

{
  char cVar1;
  int iVar2;
  int iVar3;
  char *pcVar4;
  undefined1 local_118 [260];
  _SYSTEMTIME local_14;
  
  if (param_1 == (_SYSTEMTIME *)0x0) {
    GetLocalTime(&local_14);
    param_1 = &local_14;
  }
  iVar2 = SErr_CreateDatedLog(local_118,0x104,param_1);
  if (iVar2 == -1) {
    return -1;
  }
  CrashReport_WriteHeaderLines(iVar2,&DAT_00c53d48,param_1);
  SErr_WriteCrLfLine();
  if (DAT_00c53dc8 != (code *)0x0) {
    Crt_chkstk_Probe();
    (*DAT_00c53dc8)(&stack0xfffffedc,0x1450);
    iVar3 = -1;
    pcVar4 = &stack0xfffffedc;
    do {
      if (iVar3 == 0) break;
      iVar3 = iVar3 + -1;
      cVar1 = *pcVar4;
      pcVar4 = pcVar4 + 1;
    } while (cVar1 != '\0');
    if (iVar3 != -2) {
      SErr_WriteCrLfLine();
    }
  }
  SStr_CopyCapped(&DAT_00c53dd0,local_118,0x104);
  return iVar2;
}


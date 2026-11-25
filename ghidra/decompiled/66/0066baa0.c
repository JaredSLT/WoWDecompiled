
void __fastcall
CrashReport_WriteHeaderLines(uint param_1,code *param_2,undefined4 param_3,char *param_4,_SYSTEMTIME *param_5)

{
  LONG LVar1;
  uint uVar2;
  _SYSTEMTIME local_14;
  
  LVar1 = InterlockedIncrement((LONG *)&DAT_00c5a430);
  if (LVar1 == 1) {
    if ((param_1 == 0) || (uVar2 = param_1, (param_1 & 1) != 0)) {
      uVar2 = param_1 | 0x3c;
      if ((param_4 != (char *)0x0) && (*param_4 != '\0')) {
        uVar2 = param_1 | 0x3e;
      }
    }
    CrashReport_WriteRepeatedChar(0x3d,1);
    if ((((uVar2 & 2) != 0) && (param_4 != (char *)0x0)) && (*param_4 != '\0')) {
      (*param_2)(param_3,&DAT_0082e280,param_4);
      (*param_2)(param_3,&DAT_00882748);
    }
    if ((uVar2 & 4) != 0) {
      CrashReport_WriteExeLine();
    }
    if ((uVar2 & 8) != 0) {
      if (param_5 == (_SYSTEMTIME *)0x0) {
        GetLocalTime(&local_14);
        param_5 = &local_14;
      }
      CrashReport_WriteTimeLine(param_5);
    }
    if ((uVar2 & 0x20) != 0) {
      CrashReport_WriteUserLine();
    }
    if ((uVar2 & 0x10) != 0) {
      CrashReport_WriteComputerLine();
    }
    CrashReport_WriteRepeatedChar(0x2d,1);
  }
  InterlockedDecrement((LONG *)&DAT_00c5a430);
  return;
}


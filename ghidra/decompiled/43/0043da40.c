
void __thiscall OsNet_TcpSendOrQueue(int *param_1,int param_2,int param_3)

{
  LPCRITICAL_SECTION lpCriticalSection;
  uint uVar1;
  int iVar2;
  
  lpCriticalSection = (LPCRITICAL_SECTION)(param_1 + 0x11);
  EnterCriticalSection(lpCriticalSection);
  if (param_1[1] == -1) {
    LeaveCriticalSection(lpCriticalSection);
    return;
  }
  uVar1 = param_1[0x1c];
  if (((uVar1 & 1) != 0) || (uVar1 == 0)) {
    uVar1 = 0;
  }
  if (uVar1 == 0) {
    iVar2 = Ordinal_19(param_1[1],param_2,param_3,0);
    if (iVar2 == -1) {
      iVar2 = Ordinal_111();
      if (iVar2 != 0x2733) {
        if ((iVar2 != 0x2745) && (iVar2 != 0x2746)) {
          OsNet_LogWsaError(&DAT_00834970,PTR_s_Send_failed_00834814);
        }
        (**(code **)(*param_1 + 0x24))();
        goto LAB_0043db05;
      }
    }
    else {
      if (param_3 <= iVar2) goto LAB_0043db05;
      param_2 = param_2 + iVar2;
      param_3 = param_3 - iVar2;
    }
  }
  iVar2 = OsNet_AppendTcpOutput(param_2,param_3);
  if ((uVar1 == 0) && (iVar2 != 0)) {
    (**(code **)(*param_1 + 0x3c))(iVar2);
    return;
  }
LAB_0043db05:
  LeaveCriticalSection(lpCriticalSection);
  return;
}


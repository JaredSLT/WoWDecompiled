
void __fastcall OsNet_TcpFlushQueuedSend(int *param_1)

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
  while( true ) {
    uVar1 = param_1[0x1c];
    if (((uVar1 & 1) != 0) || (uVar1 == 0)) goto LAB_0043e2ef;
    *(undefined4 *)(uVar1 + 0x20) = 1;
    iVar2 = Ordinal_19(param_1[1],*(undefined4 *)(uVar1 + 0x30),*(undefined4 *)(uVar1 + 0x28),0);
    if (iVar2 == -1) break;
    if (iVar2 < *(int *)(uVar1 + 0x28)) {
      if (iVar2 != -1) {
        Crt_Memmove_Alt(*(int *)(uVar1 + 0x30),*(int *)(uVar1 + 0x30) + iVar2,
                     *(int *)(uVar1 + 0x28) - iVar2);
        *(int *)(uVar1 + 0x28) = *(int *)(uVar1 + 0x28) - iVar2;
        LeaveCriticalSection(lpCriticalSection);
        return;
      }
      break;
    }
    (**(code **)(*param_1 + 0x1c))(uVar1 + 8,*(int *)(uVar1 + 0x28));
  }
  iVar2 = Ordinal_111();
  if (iVar2 != 0x2733) {
    if ((iVar2 != 0x2745) && (iVar2 != 0x2746)) {
      OsNet_LogWsaError(&DAT_008349cc,PTR_s_Send_failed_00834814);
    }
    (**(code **)(*param_1 + 0x24))();
  }
LAB_0043e2ef:
  LeaveCriticalSection(lpCriticalSection);
  return;
}


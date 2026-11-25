
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall calldump_log(char *param_1)

{
  int iVar1;
  LONG LVar2;
  int iVar3;
  DWORD DVar4;
  uint uVar5;
  
  if (DAT_00884ecc == (LPCRITICAL_SECTION)0x0) {
    do {
      LVar2 = InterlockedExchange((LONG *)&DAT_00884ec8,1);
    } while (LVar2 != 0);
    if (DAT_00884ecc == (LPCRITICAL_SECTION)0x0) {
      DAT_00884ecc = (LPCRITICAL_SECTION)&DAT_00884ed0;
      InitializeCriticalSection((LPCRITICAL_SECTION)&DAT_00884ed0);
    }
    _DAT_00884ec8 = 0;
  }
  EnterCriticalSection(DAT_00884ecc);
  if (param_1 == (char *)0x0) {
    param_1 = s_calldump_log_008347b0;
  }
  iVar3 = Crt_LockedFileTransfer_Count40(param_1,&DAT_008330f8);
  if (iVar3 != 0) {
    Crt_setvbuf(iVar3,0,0,0x7fff);
    Crt_fprintf(iVar3,s__Call_Trace_Log__s___s_0083477c,s_Sep_19_2006_00834798,s_20_30_03_008347a4)
    ;
    if (((DAT_00884f10 & 1) != 0) || (uVar5 = DAT_00884f10, DAT_00884f10 == 0)) {
      uVar5 = 0;
    }
    while (((uVar5 & 1) == 0 && (uVar5 != 0))) {
      iVar1 = *(int *)(uVar5 + 8);
      if (((iVar1 == 0) || (DVar4 = GetCurrentThreadId(), *(DWORD *)(iVar1 + 8) == DVar4)) ||
         (DVar4 = SuspendThread(*(HANDLE *)(iVar1 + 0xc)), DVar4 != 0xffffffff)) {
        StormLog_PrintContextTurnsAndData();
        RetOnly_33();
        if ((iVar1 != 0) && (DVar4 = GetCurrentThreadId(), *(DWORD *)(iVar1 + 8) != DVar4)) {
          ResumeThread(*(HANDLE *)(iVar1 + 0xc));
        }
        uVar5 = *(uint *)(uVar5 + 4);
      }
      else {
        Crt_fprintf(iVar3,s__Couldn_t_dump_thread___s_00834760,iVar1 + 0x181c);
        uVar5 = *(uint *)(uVar5 + 4);
      }
    }
    Crt_fclose(iVar3);
    LeaveCriticalSection(DAT_00884ecc);
  }
  return;
}


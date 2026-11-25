
undefined4 __fastcall
SFile_ReadFullWithRetry(int param_1,int *param_2,int *param_3,undefined4 param_4,int param_5,int *param_6,
            undefined4 param_7)

{
  int iVar1;
  code *pcVar2;
  char cVar3;
  DWORD DVar4;
  int iVar5;
  int local_8;
  
  local_8 = 0;
  cVar3 = (**(code **)(*param_3 + 4))(param_4,param_1,0,param_5,param_6);
  *param_2 = *param_6 + param_1;
  iVar5 = local_8;
  do {
    if (cVar3 != '\0') {
      if (*param_6 != param_5) {
        SErr_SetCachedError(0x26);
        return 0;
      }
      return 1;
    }
    DVar4 = GetLastError();
    EnterCriticalSection((LPCRITICAL_SECTION)&DAT_00c53ff0);
    pcVar2 = DAT_0086651c;
    iVar1 = DAT_00866518;
    LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_00c53ff0);
    if (iVar1 == 0) {
      return 0;
    }
    if (iVar1 == 1) {
      if (pcVar2 == (code *)0x0) {
        return 0;
      }
      local_8 = iVar5 + 1;
      iVar5 = (*pcVar2)(param_7,DVar4,iVar5);
      if (iVar5 == 0) {
        return 0;
      }
    }
    else {
      local_8 = iVar5;
      if (iVar1 == 2) {
        Error_ShowCrashDialog(DVar4,param_7,0xfffffffc,0,0,1);
      }
    }
    cVar3 = (**(code **)(*param_3 + 4))(param_4,param_1,0,param_5,param_6);
    *param_2 = *param_6 + param_1;
    iVar5 = local_8;
  } while( true );
}


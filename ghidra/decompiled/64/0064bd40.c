
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

HANDLE __fastcall
SThread_Create(SIZE_T param_1,undefined4 param_2,undefined4 param_3,uint param_4,LPDWORD param_5,
            undefined1 *param_6)

{
  int iVar1;
  LONG LVar2;
  int iVar3;
  undefined4 *lpParameter;
  HANDLE hThread;
  undefined4 local_18;
  undefined4 local_14;
  SIZE_T local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  if (param_6 == (undefined1 *)0x0) {
    param_6 = &DAT_00882748;
  }
  local_10 = param_1;
  local_c = param_2;
  if (DAT_00c53bb4 == (LPCRITICAL_SECTION)0x0) {
    do {
      LVar2 = InterlockedExchange((LONG *)&DAT_00c53bb0,1);
    } while (LVar2 != 0);
    if (DAT_00c53bb4 == (LPCRITICAL_SECTION)0x0) {
      DAT_00c53bb4 = (LPCRITICAL_SECTION)&DAT_00c53bb8;
      InitializeCriticalSection((LPCRITICAL_SECTION)&DAT_00c53bb8);
    }
    _DAT_00c53bb0 = 0;
  }
  EnterCriticalSection(DAT_00c53bb4);
  if (DAT_00c52bac == 0) {
    DAT_00c52bb8 = GetCurrentThreadId();
    _DAT_00c52bbc = 0;
    _DAT_00c52bb4 = 1;
    DAT_00c52bb0 = 0;
    SStr_CopyCapped(&DAT_00c52bc0,&DAT_00865cac,0x10);
    DAT_00c52bac = DAT_00c52bac + 1;
    local_8 = 8;
    iVar3 = SFile_CopyGlobalByInfoId(8,&local_18,&local_8);
    iVar1 = DAT_00c52bac;
    if (iVar3 != 0) {
      iVar3 = DAT_00c52bac * 0x20;
      (&DAT_00c52bb8)[DAT_00c52bac * 8] = local_18;
      *(undefined4 *)(&DAT_00c52bbc + iVar3) = local_14;
      *(undefined4 *)(&DAT_00c52bb4 + iVar3) = 1;
      (&DAT_00c52bb0)[iVar1 * 8] = 0;
      SStr_CopyCapped(&DAT_00c52bc0 + iVar3,s_CdThreadProc_00865c9c,0x10);
      DAT_00c52bac = DAT_00c52bac + 1;
    }
  }
  LeaveCriticalSection(DAT_00c53bb4);
  lpParameter = (undefined4 *)SMem3_AllocThenZeroIfFlag8(0x10,s_E__build_buildWoW_Storm_Source_W_00865c6c,0xfc,8);
  *lpParameter = local_c;
  lpParameter[1] = param_3;
  hThread = CreateThread((LPSECURITY_ATTRIBUTES)0x0,local_10,SThread_Start,lpParameter,param_4 | 4,
                         param_5);
  lpParameter[2] = *param_5;
  lpParameter[3] = hThread;
  if (DAT_00c53bb4 == (LPCRITICAL_SECTION)0x0) {
    do {
      LVar2 = InterlockedExchange((LONG *)&DAT_00c53bb0,1);
    } while (LVar2 != 0);
    if (DAT_00c53bb4 == (LPCRITICAL_SECTION)0x0) {
      DAT_00c53bb4 = (LPCRITICAL_SECTION)&DAT_00c53bb8;
      InitializeCriticalSection((LPCRITICAL_SECTION)&DAT_00c53bb8);
    }
    _DAT_00c53bb0 = 0;
  }
  EnterCriticalSection(DAT_00c53bb4);
  iVar1 = DAT_00c52bac;
  iVar3 = DAT_00c52bac * 0x20;
  (&DAT_00c52bb8)[DAT_00c52bac * 8] = lpParameter[2];
  *(undefined4 *)(&DAT_00c52bbc + iVar3) = lpParameter[3];
  *(undefined4 *)(&DAT_00c52bb4 + iVar3) = 1;
  (&DAT_00c52bb0)[iVar1 * 8] = param_4 >> 2 & 1;
  if (param_6 != (undefined1 *)0x0) {
    SStr_CopyCapped(&DAT_00c52bc0 + iVar3,param_6,0x10);
  }
  DAT_00c52bac = DAT_00c52bac + 1;
  LeaveCriticalSection(DAT_00c53bb4);
  if ((param_4 & 4) == 0) {
    ResumeThread(hThread);
    return hThread;
  }
  return hThread;
}



int __fastcall SComp_CheckoutBuffer(uint param_1,undefined4 *param_2)

{
  DWORD DVar1;
  int iVar2;
  
  EnterCriticalSection((LPCRITICAL_SECTION)&DAT_00c5a2f0);
  DVar1 = GetCurrentThreadId();
  if (DAT_00c5a2ec == 0) {
    DAT_00c5a308 = param_1;
    DAT_00c5a2ec = SMem3_AllocThenZeroIfFlag8(param_1,s_E__build_buildWoW_Storm_Source_S_00866b4c,0x683,0);
    DAT_00c5a30c = 0;
  }
  else if (DAT_00c5a30c != 0) {
    iVar2 = SMem3_AllocThenZeroIfFlag8(param_1,s_E__build_buildWoW_Storm_Source_S_00866b4c,0x689,0);
    *param_2 = 0;
    LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_00c5a2f0);
    return iVar2;
  }
  if (DAT_00c5a308 < param_1) {
    SMem3_FreeLockedAlways1(DAT_00c5a2ec,s_E__build_buildWoW_Storm_Source_S_00866b4c,0x692,0);
    DAT_00c5a308 = param_1;
    DAT_00c5a2ec = SMem3_AllocThenZeroIfFlag8(param_1,s_E__build_buildWoW_Storm_Source_S_00866b4c,0x694,0);
  }
  iVar2 = DAT_00c5a2ec;
  *param_2 = 1;
  DAT_00c5a30c = DVar1;
  LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_00c5a2f0);
  return iVar2;
}



void __thiscall SMem3_FreeLockedIfHeader(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  
  if (param_2 != 0) {
    EnterCriticalSection((LPCRITICAL_SECTION)(param_1 + 0x42c));
    if (*(int *)(param_1 + 0x424) != 0) {
      iVar1 = SMem3_CheckHeaderOrCrash(param_2 + -8,param_3,param_4);
      if (iVar1 != 0) {
        SMem3_FreeCoalesceSpan(param_2 + -8);
      }
    }
    LeaveCriticalSection((LPCRITICAL_SECTION)(param_1 + 0x42c));
  }
  return;
}


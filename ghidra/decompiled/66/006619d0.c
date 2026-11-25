
void __fastcall SComp_ReleaseBuffer(int param_1,int param_2)

{
  if (param_1 != 0) {
    EnterCriticalSection((LPCRITICAL_SECTION)&DAT_00c5a2f0);
    if (param_2 != 0) {
      DAT_00c5a30c = 0;
      LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_00c5a2f0);
      return;
    }
    SMem3_FreeLockedAlways1(param_1,s_E__build_buildWoW_Storm_Source_S_00866b4c,0x6aa,0);
    LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_00c5a2f0);
  }
  return;
}


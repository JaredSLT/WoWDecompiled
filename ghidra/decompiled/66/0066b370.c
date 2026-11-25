
undefined4 __fastcall dbghelp_dll(int *param_1)

{
  undefined *puVar1;
  HMODULE pHVar2;
  int iVar3;
  
  param_1[1] = param_1[1] + 1;
  if (*param_1 != 0) {
    return 1;
  }
  InitializeCriticalSection((LPCRITICAL_SECTION)&DAT_00c5a3d8);
  EnterCriticalSection((LPCRITICAL_SECTION)&DAT_00c5a3d8);
  pHVar2 = GetModuleHandleA(s_dbghelp_dll_0085df10);
  if ((pHVar2 != (HMODULE)0x0) ||
     (pHVar2 = LoadLibraryA(s_dbghelp_dll_0085df10), pHVar2 != (HMODULE)0x0)) {
    puVar1 = PTR_FUN_0088249c;
    iVar3 = (*(code *)PTR_FUN_0088249c)(pHVar2,s_StackWalk_00867278);
    param_1[2] = iVar3;
    if (iVar3 != 0) {
      iVar3 = (*(code *)puVar1)(pHVar2,s_SymFunctionTableAccess_00867260);
      param_1[3] = iVar3;
      if (iVar3 != 0) {
        iVar3 = (*(code *)puVar1)(pHVar2,s_SymGetLineFromAddr_0086724c);
        param_1[4] = iVar3;
        if (iVar3 != 0) {
          iVar3 = (*(code *)puVar1)(pHVar2,s_SymGetModuleBase_00867238);
          param_1[5] = iVar3;
          if (iVar3 != 0) {
            iVar3 = (*(code *)puVar1)(pHVar2,s_SymGetModuleInfo_00867224);
            param_1[6] = iVar3;
            if (iVar3 != 0) {
              iVar3 = (*(code *)puVar1)(pHVar2,s_SymGetOptions_00867214);
              param_1[7] = iVar3;
              if (iVar3 != 0) {
                iVar3 = (*(code *)puVar1)(pHVar2,s_SymGetSymFromAddr_00867200);
                param_1[8] = iVar3;
                if (iVar3 != 0) {
                  iVar3 = (*(code *)puVar1)(pHVar2,s_SymInitialize_008671f0);
                  param_1[9] = iVar3;
                  if (iVar3 != 0) {
                    iVar3 = (*(code *)puVar1)(pHVar2,s_SymCleanup_008671e4);
                    param_1[10] = iVar3;
                    if (iVar3 != 0) {
                      iVar3 = (*(code *)puVar1)(pHVar2,s_SymSetOptions_008671d4);
                      param_1[0xb] = iVar3;
                      if (iVar3 != 0) {
                        iVar3 = (*(code *)puVar1)(pHVar2,s_SymEnumerateModules_008671c0);
                        param_1[0xc] = iVar3;
                        if (iVar3 != 0) {
                          iVar3 = (*(code *)puVar1)(pHVar2,s_SymEnumerateSymbols_008671ac);
                          param_1[0xd] = iVar3;
                          if (iVar3 != 0) {
                            iVar3 = (*(code *)puVar1)(pHVar2,s_MiniDumpWriteDump_00867198);
                            param_1[0xe] = iVar3;
                            *param_1 = (int)pHVar2;
                            LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_00c5a3d8);
                            return 1;
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
  }
  LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_00c5a3d8);
  DeleteCriticalSection((LPCRITICAL_SECTION)&DAT_00c5a3d8);
  return 0;
}


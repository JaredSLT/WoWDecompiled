
void __fastcall CrashReport_ModuleForAddress(LPCVOID param_1,LPSTR param_2,DWORD param_3,int *param_4,int *param_5)

{
  int iVar1;
  uint uVar2;
  uint *puVar3;
  SIZE_T SVar4;
  DWORD DVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  _MEMORY_BASIC_INFORMATION local_20;
  
  lstrcpynA(param_2,s_<unknown>_00866b78,param_3);
  *param_5 = 0;
  *param_4 = 0;
  SVar4 = VirtualQuery(param_1,&local_20,0x1c);
  if (SVar4 != 0) {
    if (local_20.AllocationBase == (HMODULE)0x0) {
      local_20.AllocationBase = GetModuleHandleA((LPCSTR)0x0);
    }
    DVar5 = GetModuleFileNameA(local_20.AllocationBase,param_2,param_3);
    if (DVar5 == 0) {
      lstrcpynA(param_2,s_<unknown>_00866b78,param_3);
      return;
    }
    if ((((local_20.AllocationBase != (HMODULE)0x0) &&
         ((short)((HMODULE)local_20.AllocationBase)->unused == 0x5a4d)) &&
        (iVar1 = ((HMODULE)((int)local_20.AllocationBase + 0x3c))->unused, iVar1 != 0)) &&
       (*(int *)((int)&((HMODULE)local_20.AllocationBase)->unused + iVar1) == 0x4550)) {
      puVar3 = (uint *)((int)&((HMODULE)local_20.AllocationBase)->unused +
                       (uint)*(ushort *)
                              ((int)&((HMODULE)((int)local_20.AllocationBase + 0x14))->unused +
                              iVar1) + iVar1);
      uVar6 = (uint)*(ushort *)
                     ((int)&((HMODULE)((int)local_20.AllocationBase + 4))->unused + iVar1 + 2);
      uVar9 = (int)param_1 - (int)local_20.AllocationBase;
      uVar8 = 0;
      if (uVar6 != 0) {
        while( true ) {
          uVar7 = puVar3[10];
          uVar2 = puVar3[9];
          if (uVar7 <= puVar3[8]) {
            uVar7 = puVar3[8];
          }
          if ((uVar2 <= uVar9) && (uVar9 <= uVar7 + uVar2)) break;
          uVar8 = uVar8 + 1;
          puVar3 = puVar3 + 10;
          if (uVar6 <= uVar8) {
            return;
          }
        }
        *param_4 = uVar8 + 1;
        *param_5 = uVar9 - uVar2;
      }
    }
  }
  return;
}


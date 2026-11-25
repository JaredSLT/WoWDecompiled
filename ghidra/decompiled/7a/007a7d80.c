
void __fastcall LoadedModule_FreeHandlesAndRegion(int *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  HMODULE hLibModule;
  
  iVar1 = *param_1;
  if (iVar1 != 0) {
    iVar2 = *(int *)(iVar1 + 0x1c);
    iVar3 = param_1[2];
    while (0 < iVar3) {
      param_1[2] = iVar3 + -1;
      hLibModule = GetModuleHandleA((LPCSTR)(*(int *)(iVar2 + iVar1 + (iVar3 + -1) * 8) + *param_1))
      ;
      FreeLibrary(hLibModule);
      iVar3 = param_1[2];
    }
    VirtualFree((LPVOID)*param_1,param_1[1],0x8000);
    *param_1 = 0;
    param_1[1] = 0;
  }
  return;
}


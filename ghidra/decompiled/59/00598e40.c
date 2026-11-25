
/* graphics.md: named CGxDeviceD3d::ILoadD3dLib */

undefined4 __fastcall CGxDeviceD3d__ILoadD3dLib(undefined4 *param_1,int *param_2)

{
  HMODULE pHVar1;
  code *pcVar2;
  int iVar3;
  char *pcVar4;
  
  *param_1 = 0;
  *param_2 = 0;
  pHVar1 = LoadLibraryA(s_d3d9_dll_0085b1b8);
  *param_1 = pHVar1;
  if (pHVar1 == (HMODULE)0x0) {
    pcVar4 = s_CGxDeviceD3d__ILoadD3dLib____una_0085b180;
  }
  else {
    pcVar2 = (code *)(*(code *)PTR_FUN_0088249c)(pHVar1,s_Direct3DCreate9_0085b170);
    if (pcVar2 == (code *)0x0) {
      pcVar4 = s_CGxDeviceD3d__ILoadD3dLib____una_0085b138;
    }
    else {
      iVar3 = (*pcVar2)(0x20);
      *param_2 = iVar3;
      if (iVar3 != 0) {
        return 1;
      }
      pcVar4 = s_CGxDeviceD3d__ILoadD3dLib____una_0085b100;
    }
  }
  CGxDevice_LogIfFileOpen(pcVar4);
  CGxDeviceD3d_ReleaseAndFreeLib();
  return 0;
}


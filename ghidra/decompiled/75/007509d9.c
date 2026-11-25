
void d3d9d_dll(undefined4 param_1)

{
  undefined *puVar1;
  HMODULE pHVar2;
  int iVar3;
  
  if ((DAT_00cf083c == (code *)0x0) && (DAT_00cf0838 == (code *)0x0)) {
    pHVar2 = GetModuleHandleA("d3d9.dll");
    puVar1 = PTR_FUN_0088249c;
    if ((pHVar2 != (HMODULE)0x0) && (pHVar2 = LoadLibraryA("d3d9.dll"), pHVar2 != (HMODULE)0x0)) {
      DAT_00cf083c = (code *)(*(code *)puVar1)(pHVar2,"DebugSetMute");
    }
    pHVar2 = GetModuleHandleA("d3d9d.dll");
    if ((pHVar2 != (HMODULE)0x0) && (pHVar2 = LoadLibraryA("d3d9d.dll"), pHVar2 != (HMODULE)0x0)) {
      DAT_00cf0838 = (code *)(*(code *)puVar1)(pHVar2,"DebugSetMute");
    }
  }
  if (DAT_00877758 == -1) {
    iVar3 = Direct3D_QueryNamedRegValue(4,"D3DXDoNotMute",&DAT_00877758,4);
    if (iVar3 == 0) {
      DAT_00877758 = 0;
    }
    if (DAT_00877758 == 0) goto LAB_00750a8c;
    DAT_00877758 = 1;
  }
  if (DAT_00877758 != 0) {
    return;
  }
LAB_00750a8c:
  if (DAT_00cf083c != (code *)0x0) {
    (*DAT_00cf083c)(param_1);
  }
  if (DAT_00cf0838 != (code *)0x0) {
    (*DAT_00cf0838)(param_1);
  }
  return;
}



void __fastcall CGxDeviceOpenGl_InitStateCache(int param_1)

{
  int iVar1;
  undefined4 *puVar2;
  
  puVar2 = (undefined4 *)(param_1 + 0x3894);
  for (iVar1 = 0x50; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar2 = 0;
    puVar2 = puVar2 + 1;
  }
  *(undefined4 *)(param_1 + 0x3894) = 1;
  *(undefined4 *)(param_1 + 0x3898) = 1;
  return;
}


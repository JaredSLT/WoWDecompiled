
undefined4 __fastcall Cpu_CopyClassifiedFeatures(undefined4 *param_1)

{
  int iVar1;
  undefined4 *puVar2;
  
  Cpu_ClassifyVendorFeatures();
  puVar2 = &DAT_00884408;
  for (iVar1 = 9; iVar1 != 0; iVar1 = iVar1 + -1) {
    *param_1 = *puVar2;
    puVar2 = puVar2 + 1;
    param_1 = param_1 + 1;
  }
  return 1;
}


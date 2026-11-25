
void __fastcall CGxDeviceOpenGl_SetupNvGeneralCombiners(int param_1)

{
  int iVar1;
  
  (*DAT_00c0f3ac)(0x854e,*(undefined4 *)(param_1 + 4));
  (*DAT_00c0f3ac)(0x854f,*(undefined1 *)(param_1 + 8));
  (*DAT_00c0f3b0)(0x852a,param_1 + 0x5e0);
  (*DAT_00c0f3b0)(0x852b,param_1 + 0x5f0);
  iVar1 = 0;
  if (0 < *(int *)(param_1 + 4)) {
    do {
      CGxDeviceOpenGl_ApplyNvRgbAlphaConsts(iVar1 + 0x8550,*(undefined1 *)(param_1 + 9));
      iVar1 = iVar1 + 1;
    } while (iVar1 < *(int *)(param_1 + 4));
  }
  NvRegCombiner_SetFinalCombinerInputs();
  return;
}



void __fastcall MapCell_FinishBind_CloseFileE0(int param_1)

{
  MapCell_BindPackedPtrsRegister();
  WorkList85670_WaitThenRequeue();
  *(undefined4 *)(param_1 + 0xe4) = 0;
  SFile_CloseAndFreeFile(*(undefined4 *)(param_1 + 0xe0));
  *(undefined4 *)(param_1 + 0xe0) = 0;
  return;
}


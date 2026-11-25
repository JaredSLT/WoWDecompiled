
void __fastcall SFile_WaitRequeueZeroField1d0(int param_1)

{
  undefined4 uVar1;
  
  uVar1 = **(undefined4 **)(param_1 + 0x1d0);
  WorkList85670_WaitThenRequeue();
  *(undefined4 *)(param_1 + 0x1d0) = 0;
  SFile_CloseAndFreeFile(uVar1);
  M2_BindSpansStoreFlag1d4();
  return;
}


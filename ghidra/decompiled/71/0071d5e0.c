
void __fastcall M2Shared_CloseFileThenFinish(int param_1)

{
  SFile_CloseAndFreeFile(**(undefined4 **)(param_1 + 0xc));
  WorkList85670_WaitThenRequeue();
  *(undefined4 *)(param_1 + 0xc) = 0;
  M2Shared_FixupViewAndBuild();
  return;
}


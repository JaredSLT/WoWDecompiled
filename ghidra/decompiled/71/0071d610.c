
void __fastcall M2Shared_HandFileThenClose(int param_1)

{
  SFile_ReadSyncOrEnqueueByKind(**(undefined4 **)(param_1 + 0xc),*(undefined4 *)(param_1 + 0x130),
               (*(undefined4 **)(param_1 + 0xc))[2],0,0,0);
  M2Shared_CloseFileThenFinish();
  return;
}


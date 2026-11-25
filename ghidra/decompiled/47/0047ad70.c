
void __fastcall CACHEENTRY_ReleaseUnlinkFreeChunk(int param_1)

{
  int *piVar1;
  int *piVar2;
  
  if (*(int *)(param_1 + 0x18) != 0) {
    Fastcall_ReleaseAndDeleteAtZero();
  }
  *(undefined4 *)(param_1 + 0x18) = 0;
  *(undefined1 *)(param_1 + 0x38) = 0;
  CACHEENTRY_UnlinkNode();
  piVar1 = (int *)(param_1 + 4);
  if (*(int *)(param_1 + 4) != 0) {
    piVar2 = (int *)CACHEENTRY_ResolveExplicitLink(0xffffffff);
    *piVar2 = *piVar1;
    *(undefined4 *)(*piVar1 + 4) = *(undefined4 *)(param_1 + 8);
    *piVar1 = 0;
    *(undefined4 *)(param_1 + 8) = 0;
  }
  ObjectAlloc_ReleaseFullChunkLocked();
  return;
}


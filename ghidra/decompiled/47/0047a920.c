
void __fastcall CharComponent_ReleaseSevenCachePtrs(int param_1)

{
  int iVar1;
  
  iVar1 = 0;
  do {
    if (*(int *)(param_1 + iVar1 * 4) != 0) {
      CACHEENTRY_ReleaseWhenRefBcHitsZero();
    }
    *(undefined4 *)(param_1 + iVar1 * 4) = 0;
    iVar1 = iVar1 + 1;
  } while (iVar1 < 7);
  return;
}



void __fastcall lmemPool_destroy(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar1 = **(int **)(param_1 + 0x10);
  if (iVar1 != 0) {
    iVar3 = 0;
    do {
      iVar2 = *(int *)(iVar1 + iVar3 * 4);
      if (iVar2 != 0) {
        lmemPool_freeChunks();
        SMem3_FreeLockedAlways1(iVar2,s_delete_0082e1f8,0xffffffff,0);
      }
      iVar3 = iVar3 + 1;
    } while (iVar3 < 6);
    SMem3_FreeLockedAlways1(iVar1,s_E__build_buildWoW_ENGINE_SOURCE__00871b30,0x186,0);
    **(undefined4 **)(param_1 + 0x10) = 0;
  }
  return;
}


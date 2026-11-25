
void __fastcall lmemPool_freeChunks(int param_1)

{
  undefined4 *puVar1;
  int iVar2;
  
  iVar2 = *(int *)(param_1 + 4);
  while (iVar2 != 0) {
    puVar1 = *(undefined4 **)(*(int *)(param_1 + 8) + -4 + iVar2 * 4);
    iVar2 = iVar2 + -1;
    if (puVar1 != (undefined4 *)0x0) {
      SMem3_FreeLockedAlways1(*puVar1,s_E__build_buildWoW_ENGINE_SOURCE__00871b30,0x3e,0);
      SMem3_FreeLockedAlways1(puVar1,s_delete_0082e1f8,0xffffffff,0);
    }
  }
  if (*(int *)(param_1 + 8) != 0) {
    SMem3_FreeLockedAlways1(*(int *)(param_1 + 8),s__PAVMemChunk___00871b70,0xfffffffe,0);
  }
  return;
}


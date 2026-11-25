
void __fastcall CSimpleBatchedTexture_ClearRenderCallbacks(int param_1)

{
  int *piVar1;
  int *piVar2;
  
  *(undefined4 *)(param_1 + 0xc) = 0;
  if (*(int *)(param_1 + 0x18) != 0) {
    BATCHEDRENDERFONTDESC_ReleaseToFreeList();
    *(undefined4 *)(param_1 + 0x18) = 0;
  }
  while ((piVar1 = *(int **)(param_1 + 0x24), ((uint)piVar1 & 1) == 0 && (piVar1 != (int *)0x0))) {
    CSimpleBatchedTexture_UnlinkRenderNode();
    if (*piVar1 != 0) {
      piVar2 = (int *)CSimpleBatchedTexture_NextRenderNode(0xffffffff);
      *piVar2 = *piVar1;
      *(int *)(*piVar1 + 4) = piVar1[1];
      *piVar1 = 0;
      piVar1[1] = 0;
    }
    SMem3_FreeLockedAlways1(piVar1,s___AURENDERCALLBACKNODE___00878ea0,0xfffffffe,0);
  }
  *(undefined4 *)(param_1 + 4) = 0;
  return;
}


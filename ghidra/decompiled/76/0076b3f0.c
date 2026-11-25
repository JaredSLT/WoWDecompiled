
void __fastcall CSimpleFrame_SortFiveDrawLayers(int *param_1)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  int *piVar4;
  uint local_8;
  
  if (param_1[0x7e] != 0) {
    local_8 = 0;
    piVar4 = param_1 + 0x7f;
    do {
      if (piVar4 == (int *)0x0) {
        piVar1 = param_1 + 0xbc;
      }
      else {
        piVar1 = (int *)(param_1[0xbb] + (int)piVar4);
      }
      if (piVar1[1] != 0) {
        CFrameStrataSlot_UnlinkNode();
      }
      if ((param_1[0x7e] & 1 << ((byte)local_8 & 0x1f)) != 0) {
        CSimpleBatchedTexture_ClearRenderCallbacks();
        (**(code **)(*param_1 + 0x44))(piVar4,local_8);
        CRT_qsort_Records1cWhenCountGt1();
      }
      if (piVar4[1] != 0) {
        piVar1 = (int *)(param_1[0xbb] + (int)piVar4);
        if (*(int *)(param_1[0xbb] + (int)piVar4) != 0) {
          CFrameStrataSlot_UnlinkNode();
        }
        iVar2 = param_1[0xbc];
        *piVar1 = iVar2;
        piVar1[1] = *(int *)(iVar2 + 4);
        *(int **)(iVar2 + 4) = piVar4;
        param_1[0xbc] = (int)piVar1;
      }
      local_8 = local_8 + 1;
      piVar4 = piVar4 + 0xc;
    } while (local_8 < 5);
    param_1[0x7e] = 0;
  }
  iVar2 = 5;
  do {
    CSimpleRenderBatch_FlushStride1c();
    iVar2 = iVar2 + -1;
  } while (iVar2 != 0);
  uVar3 = param_1[0xc0];
  if (((uVar3 & 1) != 0) || (uVar3 == 0)) {
    uVar3 = 0;
  }
  for (; ((uVar3 & 1) == 0 && (uVar3 != 0)); uVar3 = *(uint *)(uVar3 + 4)) {
    piVar4 = *(int **)(uVar3 + 8);
    if ((piVar4[0x35] != 0) && ((piVar4[0x2d] & 0x4000U) == 0)) {
      (**(code **)(*piVar4 + 0x40))();
    }
  }
  return;
}


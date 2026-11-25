
undefined4 __fastcall CSimpleFrame_FlushFiveLayerMask(int param_1)

{
  uint uVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  int iVar5;
  uint local_c;
  
  if (*(int *)(param_1 + 0x10c) != 0) {
    iVar5 = param_1 + 0x1c;
    local_c = 0;
    do {
      if (iVar5 == 0) {
        iVar2 = param_1 + 0x114;
      }
      else {
        iVar2 = *(int *)(param_1 + 0x110) + iVar5;
      }
      if (*(int *)(iVar2 + 4) != 0) {
        if (iVar5 == 0) {
          piVar4 = (int *)(param_1 + 0x114);
        }
        else {
          piVar4 = (int *)(*(int *)(param_1 + 0x110) + iVar5);
        }
        if (*piVar4 != 0) {
          piVar3 = (int *)CSimpleFrame_ResolveMemberLink(0xffffffff);
          *piVar3 = *piVar4;
          *(int *)(*piVar4 + 4) = piVar4[1];
          *piVar4 = 0;
          piVar4[1] = 0;
        }
      }
      if ((*(uint *)(param_1 + 0x10c) & 1 << ((byte)local_c & 0x1f)) != 0) {
        CSimpleBatchedTexture_ClearRenderCallbacks();
        piVar4 = *(int **)(param_1 + 0x14);
        if ((((uint)piVar4 & 1) != 0) || (piVar4 == (int *)0x0)) {
          piVar4 = (int *)0x0;
        }
        for (; (((uint)piVar4 & 1) == 0 && (piVar4 != (int *)0x0));
            piVar4 = *(int **)((int)piVar4 + *(int *)(param_1 + 0xc) + 4)) {
          if ((piVar4[0x2d] & 0x2000U) == 0) {
            (**(code **)(*piVar4 + 0x44))(iVar5,local_c);
          }
        }
        CRT_qsort_Records1cWhenCountGt1();
      }
      if (*(int *)(iVar5 + 4) != 0) {
        piVar4 = (int *)(*(int *)(param_1 + 0x110) + iVar5);
        iVar2 = *piVar4;
        if (iVar2 != 0) {
          uVar1 = piVar4[1];
          if (((uVar1 & 1) == 0) && (uVar1 != 0)) {
            piVar3 = (int *)((int)piVar4 + (uVar1 - *(int *)(iVar2 + 4)));
          }
          else {
            piVar3 = (int *)(uVar1 & 0xfffffffe);
          }
          *piVar3 = iVar2;
          *(int *)(*piVar4 + 4) = piVar4[1];
          *piVar4 = 0;
          piVar4[1] = 0;
        }
        iVar2 = *(int *)(param_1 + 0x114);
        *piVar4 = iVar2;
        piVar4[1] = *(int *)(iVar2 + 4);
        *(int *)(iVar2 + 4) = iVar5;
        *(int **)(param_1 + 0x114) = piVar4;
      }
      local_c = local_c + 1;
      iVar5 = iVar5 + 0x30;
    } while (local_c < 5);
    *(undefined4 *)(param_1 + 0x10c) = 0;
  }
  return *(undefined4 *)(param_1 + 0x10c);
}


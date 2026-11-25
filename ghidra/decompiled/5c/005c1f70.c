
undefined4 __fastcall BATCHEDRENDERFONTDESC_ReleaseToFreeList(int *param_1)

{
  uint uVar1;
  int *piVar2;
  int iVar3;
  uint local_8;
  
  if (param_1 != (int *)0x0) {
    param_1[7] = 0;
    while ((uVar1 = param_1[6], (uVar1 & 1) == 0 && (uVar1 != 0))) {
      BATCHEDRENDERFONTDESC_NodeAtOffset(uVar1);
      BATCHEDRENDERFONTDESC_UnlinkNode();
    }
    iVar3 = 0;
    local_8 = 0;
    if (param_1[9] != 0) {
      do {
        while ((uVar1 = *(uint *)(param_1[10] + iVar3 + 8), (uVar1 & 1) == 0 && (uVar1 != 0))) {
          (**(code **)param_1[3])(uVar1);
        }
        local_8 = local_8 + 1;
        iVar3 = iVar3 + 0xc;
      } while (local_8 < (uint)param_1[9]);
    }
    iVar3 = *param_1;
    if (iVar3 != 0) {
      uVar1 = param_1[1];
      if (((uVar1 & 1) == 0) && (uVar1 != 0)) {
        piVar2 = (int *)((int)param_1 + (uVar1 - *(int *)(iVar3 + 4)));
      }
      else {
        piVar2 = (int *)(uVar1 & 0xfffffffe);
      }
      *piVar2 = iVar3;
      *(int *)(*param_1 + 4) = param_1[1];
      *param_1 = 0;
      param_1[1] = 0;
    }
    *param_1 = (int)DAT_00c2b844;
    param_1[1] = *(int *)((int)DAT_00c2b844 + 4);
    *(int **)((int)DAT_00c2b844 + 4) = param_1;
    DAT_00c2b844 = param_1;
    return 1;
  }
  return 0;
}



void Trainer_MarkRowsAndQsort(void)

{
  int iVar1;
  uint uVar2;
  int *piVar3;
  uint uVar4;
  undefined4 uVar5;
  uint local_8;
  
  uVar2 = 0;
  DAT_00b73a18 = DAT_00b73a10;
  if (DAT_00b73a14 != 0) {
    do {
      uVar4 = 0;
      do {
        if (((DAT_00b73a1c & 1 << ((byte)uVar4 & 0x1f)) != 0) &&
           (*(int *)(*(int *)(DAT_00b739c0 + uVar2 * 4) + 4 + uVar4 * 4) != 0)) {
          if ((DAT_00b73a20 & 1 << ((byte)uVar2 & 0x1f)) != 0) {
            uVar5 = 1;
            goto LAB_004d8460;
          }
          break;
        }
        uVar4 = uVar4 + 1;
      } while (uVar4 < 6);
      uVar5 = 0;
LAB_004d8460:
      *(undefined4 *)(*(int *)(DAT_00b739c0 + uVar2 * 4) + 0x1c) = uVar5;
      *(uint *)(*(int *)(DAT_00b739c0 + uVar2 * 4) + 0x20) =
           (uint)((1 << ((byte)uVar2 & 0x1f) & DAT_00b73a24) == 0);
      uVar2 = uVar2 + 1;
    } while (uVar2 < DAT_00b73a14);
  }
  local_8 = 0;
  if (DAT_00b73a10 != 0) {
    do {
      piVar3 = *(int **)(DAT_00b737b0 + local_8 * 4);
      if ((*piVar3 < 0) || ((DAT_00b73a1c & 1 << (*(byte *)(piVar3 + 0xc) & 0x1f)) != 0)) {
        piVar3[0xd] = 1;
        if (DAT_00b73a14 != 0) {
          uVar4 = 0;
          uVar2 = 0;
          if (DAT_00b73a14 != 0) {
            do {
              uVar2 = uVar4;
              if (**(int **)(DAT_00b739c0 + uVar4 * 4) ==
                  *(int *)(*(int *)(DAT_00b737b0 + local_8 * 4) + 4)) break;
              uVar4 = uVar4 + 1;
              uVar2 = 0;
            } while (uVar4 < DAT_00b73a14);
          }
          iVar1 = *(int *)(DAT_00b739c0 + uVar2 * 4);
          if (*(int *)(iVar1 + 0x1c) == 0) {
            *(undefined4 *)(*(int *)(DAT_00b737b0 + local_8 * 4) + 0x34) = 0;
            goto LAB_004d8549;
          }
          piVar3 = *(int **)(DAT_00b737b0 + local_8 * 4);
          if ((-1 < *piVar3) && (*(int *)(iVar1 + 0x20) != 0)) goto LAB_004d8546;
        }
      }
      else {
LAB_004d8546:
        piVar3[0xd] = 0;
LAB_004d8549:
        DAT_00b73a18 = DAT_00b73a18 - 1;
      }
      local_8 = local_8 + 1;
    } while (local_8 < DAT_00b73a10);
  }
  if (DAT_00b73a08 == 1) {
    CRT_qsort(DAT_00b737b0,DAT_00b73a10,4,Trainer_CmpListIdxByte30Name);
    return;
  }
  if (DAT_00b73a08 == 2) {
    CRT_qsort(DAT_00b737b0,DAT_00b73a10,4,Trainer_CmpField4ThenCostName);
    return;
  }
  CRT_qsort(DAT_00b737b0,DAT_00b73a10,4,Trainer_CmpListIdxByte14CostNameRank);
  return;
}


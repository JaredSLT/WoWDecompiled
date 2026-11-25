
void __fastcall Unlink_HorizonPools32_SpliceOffFC_E04(int param_1)

{
  int iVar1;
  uint uVar2;
  int *piVar3;
  uint uVar4;
  uint *puVar5;
  uint uVar6;
  int *piVar7;
  uint *puVar8;
  int local_10;
  int local_c;
  
  puVar5 = (uint *)(param_1 + 0x14);
  local_10 = 0x20;
  do {
    uVar6 = *puVar5;
    if (((uVar6 & 1) != 0) || (uVar6 == 0)) {
      uVar6 = 0;
    }
    while ((uVar4 = uVar6, (uVar4 & 1) == 0 && (uVar4 != 0))) {
      uVar6 = *(uint *)(puVar5[-2] + 4 + uVar4);
      piVar7 = (int *)(uVar4 + 0xd4);
      if (*(int *)(uVar4 + 0xd4) != 0) {
        piVar3 = (int *)RelLinkNext_OffD4(0xffffffff);
        *piVar3 = *piVar7;
        *(undefined4 *)(*piVar7 + 4) = *(undefined4 *)(uVar4 + 0xd8);
        *piVar7 = 0;
        *(undefined4 *)(uVar4 + 0xd8) = 0;
      }
    }
    puVar8 = puVar5 + 9;
    local_c = 4;
    do {
      uVar6 = *puVar8;
      if (((uVar6 & 1) != 0) || (uVar6 == 0)) {
        uVar6 = 0;
      }
      while ((uVar4 = uVar6, (uVar4 & 1) == 0 && (uVar4 != 0))) {
        uVar6 = *(uint *)(puVar8[-2] + 4 + uVar4);
        piVar7 = (int *)(uVar4 + 0x20);
        if (*(int *)(uVar4 + 0x20) != 0) {
          piVar3 = (int *)TSLink_ResolvePrev_Mask1_DAT_00c7cb14(0xffffffff);
          *piVar3 = *piVar7;
          *(undefined4 *)(*piVar7 + 4) = *(undefined4 *)(uVar4 + 0x24);
          *piVar7 = 0;
          *(undefined4 *)(uVar4 + 0x24) = 0;
        }
      }
      puVar8 = puVar8 + 3;
      local_c = local_c + -1;
    } while (local_c != 0);
    uVar6 = puVar5[3];
    if (((uVar6 & 1) != 0) || (uVar6 == 0)) {
      uVar6 = 0;
    }
    while ((uVar4 = uVar6, (uVar4 & 1) == 0 && (uVar4 != 0))) {
      uVar6 = *(uint *)(puVar5[1] + 4 + uVar4);
      piVar7 = (int *)(uVar4 + 0x16c);
      if (*(int *)(uVar4 + 0x16c) != 0) {
        piVar3 = (int *)RelLinkNext_Off16c(0xffffffff);
        *piVar3 = *piVar7;
        *(undefined4 *)(*piVar7 + 4) = *(undefined4 *)(uVar4 + 0x170);
        *piVar7 = 0;
        *(undefined4 *)(uVar4 + 0x170) = 0;
      }
    }
    uVar6 = puVar5[6];
    if (((uVar6 & 1) != 0) || (uVar6 == 0)) {
      uVar6 = 0;
    }
    while ((uVar4 = uVar6, (uVar4 & 1) == 0 && (uVar4 != 0))) {
      uVar6 = *(uint *)(puVar5[4] + 4 + uVar4);
      iVar1 = *(int *)(uVar4 + 0x160);
      piVar7 = (int *)(uVar4 + 0x160);
      if (iVar1 != 0) {
        uVar2 = *(uint *)(uVar4 + 0x164);
        if (((uVar2 & 1) == 0) && (uVar2 != 0)) {
          piVar3 = (int *)((int)piVar7 + (uVar2 - *(int *)(iVar1 + 4)));
        }
        else {
          piVar3 = (int *)(uVar2 & 0xfffffffe);
        }
        *piVar3 = iVar1;
        *(undefined4 *)(*piVar7 + 4) = *(undefined4 *)(uVar4 + 0x164);
        *piVar7 = 0;
        *(undefined4 *)(uVar4 + 0x164) = 0;
      }
    }
    uVar6 = puVar5[0x15];
    if (((uVar6 & 1) != 0) || (uVar6 == 0)) {
      uVar6 = 0;
    }
    while (((uVar6 & 1) == 0 && (uVar6 != 0))) {
      uVar4 = *(uint *)(puVar5[0x13] + 4 + uVar6);
      iVar1 = *(int *)(uVar6 + 0xfc);
      piVar7 = (int *)(uVar6 + 0xfc);
      if (iVar1 != 0) {
        uVar2 = *(uint *)(uVar6 + 0x100);
        if (((uVar2 & 1) == 0) && (uVar2 != 0)) {
          piVar3 = (int *)((int)piVar7 + (uVar2 - *(int *)(iVar1 + 4)));
        }
        else {
          piVar3 = (int *)(uVar2 & 0xfffffffe);
        }
        *piVar3 = iVar1;
        *(undefined4 *)(*piVar7 + 4) = *(undefined4 *)(uVar6 + 0x100);
        *piVar7 = 0;
        *(undefined4 *)(uVar6 + 0x100) = 0;
      }
      piVar7 = (int *)(*(int *)(param_1 + 0xe04) + uVar6);
      if (*(int *)(*(int *)(param_1 + 0xe04) + uVar6) != 0) {
        SpliceOut_ZeroLinkPair();
      }
      iVar1 = *(int *)(param_1 + 0xe08);
      *piVar7 = iVar1;
      piVar7[1] = *(int *)(iVar1 + 4);
      *(uint *)(iVar1 + 4) = uVar6;
      *(int **)(param_1 + 0xe08) = piVar7;
      uVar6 = uVar4;
    }
    puVar5 = puVar5 + 0x1b;
    local_10 = local_10 + -1;
  } while (local_10 != 0);
  return;
}


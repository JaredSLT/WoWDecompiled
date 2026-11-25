
int __fastcall AF_FillSegmentsFromOutlOr6(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  int iVar6;
  short sVar7;
  int iVar8;
  undefined4 *puVar9;
  undefined4 *puVar10;
  uint uVar11;
  undefined4 *puVar12;
  byte *pbVar13;
  undefined4 *puVar14;
  short *psVar15;
  undefined4 *local_18;
  int local_14;
  
  iVar6 = *(int *)(param_2 + 0x54);
  iVar8 = (int)*(short *)(iVar6 + 0x6e);
  iVar1 = (int)*(short *)(iVar6 + 0x6c);
  if ((*(int *)(param_2 + 0x58) == 0) || (*(int *)(iVar6 + 0x48) != 0x6f75746c)) {
    return 6;
  }
  if (*(int *)(param_1 + 0x24) < iVar1) {
    uVar11 = iVar1 + 3U & 0xfffffffc;
    iVar2 = FT_Mem_ReallocOrFree(uVar11 * 4,param_1 + 0x2c);
    if (iVar2 != 0) {
      return iVar2;
    }
    *(uint *)(param_1 + 0x24) = uVar11;
  }
  if (*(int *)(param_1 + 0x18) < iVar8 + 2) {
    uVar11 = iVar8 + 9U & 0xfffffff8;
    iVar2 = FT_Mem_ReallocOrFree(uVar11 * 0x3c,param_1 + 0x20);
    if (iVar2 != 0) {
      return iVar2;
    }
    iVar2 = FT_Mem_ReallocOrFree(uVar11 * 0x60,param_1 + 0x34);
    if (iVar2 != 0) {
      return iVar2;
    }
    iVar2 = FT_Mem_ReallocOrFree(uVar11 * 0x70,param_1 + 0x44);
    if (iVar2 != 0) {
      return iVar2;
    }
    *(uint *)(param_1 + 0x3c) = uVar11 * 0x30 + *(int *)(param_1 + 0x34);
    *(uint *)(param_1 + 0x18) = uVar11;
    *(uint *)(param_1 + 0x4c) = uVar11 * 0x38 + *(int *)(param_1 + 0x44);
  }
  *(int *)(param_1 + 0x28) = iVar1;
  *(int *)(param_1 + 0x1c) = iVar8;
  *(undefined4 *)(param_1 + 0x30) = 0;
  *(undefined4 *)(param_1 + 0x38) = 0;
  *(undefined4 *)(param_1 + 0x40) = 0;
  *(undefined4 *)(param_1 + 0x48) = 0;
  *(undefined4 *)(param_1 + 4) = 2;
  *(undefined4 *)(param_1 + 8) = 0xffffffff;
  iVar1 = Outline_BBoxFourThreeWayCmpOr1();
  if (1 < iVar1) {
    *(undefined4 *)(param_1 + 4) = 0xfffffffe;
    *(undefined4 *)(param_1 + 8) = 1;
  }
  *(undefined4 *)(param_1 + 0xc) = *(undefined4 *)(*(int *)(param_2 + 0x58) + 0x10);
  puVar14 = *(undefined4 **)(param_1 + 0x20);
  *(undefined4 *)(param_1 + 0x10) = *(undefined4 *)(*(int *)(param_2 + 0x58) + 0x14);
  if (*(int *)(param_1 + 0x1c) != 0) {
    puVar5 = *(undefined4 **)(iVar6 + 0x70);
    puVar3 = puVar14 + *(int *)(param_1 + 0x1c) * 0xf;
    if (puVar14 < puVar3) {
      puVar12 = puVar14 + 4;
      do {
        puVar12[-1] = *puVar5;
        *puVar12 = puVar5[1];
        uVar4 = Fixed16_MulFix();
        puVar12[1] = uVar4;
        puVar12[-3] = uVar4;
        uVar4 = Fixed16_MulFix();
        puVar12[2] = uVar4;
        puVar12[-2] = uVar4;
        puVar12[-4] = 0;
        puVar10 = puVar12 + 0xb;
        puVar5 = puVar5 + 2;
        puVar12 = puVar12 + 0xf;
      } while (puVar10 < puVar3);
    }
    pbVar13 = *(byte **)(iVar6 + 0x74);
    for (puVar5 = puVar14; puVar5 < puVar3; puVar5 = puVar5 + 0xf) {
      if ((*pbVar13 & 3) == 0) {
        *puVar5 = 1;
      }
      else if ((*pbVar13 & 3) == 2) {
        *puVar5 = 2;
      }
      pbVar13 = pbVar13 + 1;
    }
    puVar5 = puVar14 + **(short **)(iVar6 + 0x78) * 0xf;
    if (puVar14 < puVar3) {
      local_14 = 0;
      puVar10 = puVar14;
      puVar12 = puVar14;
      local_18 = puVar5;
      do {
        puVar9 = puVar12 + 0xf;
        puVar12[0xe] = local_18;
        if (puVar12 < puVar5) {
          puVar12[0xd] = puVar9;
          local_18 = puVar12;
        }
        else {
          local_14 = local_14 + 2;
          puVar12[0xd] = puVar10;
          if (puVar9 < puVar3) {
            puVar5 = puVar14 + *(short *)(local_14 + *(int *)(iVar6 + 0x78)) * 0xf;
            puVar10 = puVar9;
            local_18 = puVar5;
          }
        }
        puVar12 = puVar9;
      } while (puVar9 < puVar3);
    }
    puVar12 = *(undefined4 **)(param_1 + 0x2c);
    puVar5 = puVar12 + *(int *)(param_1 + 0x28);
    psVar15 = *(short **)(iVar6 + 0x78);
    sVar7 = 0;
    for (; puVar12 < puVar5; puVar12 = puVar12 + 1) {
      *puVar12 = puVar14 + sVar7 * 0xf;
      sVar7 = *psVar15 + 1;
      psVar15 = psVar15 + 1;
    }
    if (puVar14 < puVar3) {
      puVar14 = puVar14 + 9;
      do {
        uVar4 = ReturnAxisSignOr4ByTwelveRatio();
        *puVar14 = uVar4;
        uVar4 = AF_Atan256ViaDivFixTable();
        puVar14[2] = uVar4;
        uVar4 = ReturnAxisSignOr4ByTwelveRatio();
        puVar14[1] = uVar4;
        iVar6 = AF_Atan256ViaDivFixTable();
        iVar1 = puVar14[2] - iVar6;
        puVar14[3] = iVar6;
        if (iVar1 < 0) {
          iVar1 = -iVar1;
        }
        if (iVar1 < 2) {
          puVar14[-9] = puVar14[-9] | 0x100;
        }
        puVar5 = puVar14 + 6;
        puVar14 = puVar14 + 0xf;
      } while (puVar5 < puVar3);
    }
  }
  return 0;
}


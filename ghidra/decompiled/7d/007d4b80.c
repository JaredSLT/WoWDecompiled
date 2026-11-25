
int __fastcall TT_LoadSimpleGlyphPointsOrErr16(int *param_1)

{
  undefined2 *puVar1;
  int *piVar2;
  short sVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  byte bVar7;
  byte bVar8;
  undefined2 uVar9;
  ushort uVar10;
  short sVar11;
  int iVar12;
  uint uVar13;
  uint uVar14;
  int iVar15;
  undefined2 *puVar16;
  byte *pbVar17;
  int *piVar18;
  uint uVar19;
  byte *pbVar20;
  int local_14;
  int local_c;
  
  sVar3 = (short)param_1[8];
  iVar15 = *param_1;
  iVar4 = param_1[3];
  puVar16 = *(undefined2 **)(iVar4 + 0x40);
  iVar5 = param_1[6];
  iVar6 = param_1[2];
  puVar1 = puVar16 + sVar3;
  for (; puVar16 < puVar1; puVar16 = puVar16 + 1) {
    uVar9 = Cursor20_ReadBe16OrZero();
    *puVar16 = uVar9;
  }
  local_c = 0;
  if (0 < sVar3) {
    local_c = (short)puVar16[-1] + 1;
  }
  iVar12 = Outline_GrowPointsAndContours(0);
  if (iVar12 == 0) {
    *(undefined4 *)(iVar6 + 0x8c) = 0;
    *(undefined4 *)(iVar6 + 0x88) = 0;
    uVar10 = Cursor20_ReadBe16OrZero();
    if (*(ushort *)(iVar15 + 0x11e) < uVar10) {
      return 0x16;
    }
    uVar13 = *(int *)(iVar5 + 0x20) + (uint)uVar10;
    if (*(uint *)(iVar5 + 0x24) < uVar13) {
      return 0x16;
    }
    *(uint *)(iVar5 + 0x20) = uVar13;
    pbVar17 = *(byte **)(iVar4 + 0x3c);
    pbVar20 = pbVar17 + local_c;
    for (; pbVar17 < pbVar20; pbVar17 = pbVar17 + 1) {
      bVar7 = Cursor20_ReadU8OrZero();
      *pbVar17 = bVar7;
      if (((bVar7 & 8) != 0) && (bVar8 = Cursor20_ReadU8OrZero(), bVar8 != 0)) {
        uVar13 = (uint)bVar8;
        do {
          pbVar17 = pbVar17 + 1;
          uVar13 = uVar13 - 1;
          *pbVar17 = bVar7;
        } while (uVar13 != 0);
      }
    }
    piVar18 = *(int **)(iVar4 + 0x38);
    pbVar20 = *(byte **)(iVar4 + 0x3c);
    piVar2 = piVar18 + local_c * 2;
    local_14 = 0;
    for (; piVar18 < piVar2; piVar18 = piVar18 + 2) {
      uVar13 = 0;
      if ((*pbVar20 & 2) == 0) {
        if ((*pbVar20 & 0x10) == 0) {
          sVar11 = Cursor20_ReadBe16OrZero();
          uVar13 = (uint)sVar11;
        }
      }
      else {
        uVar13 = Cursor20_ReadU8OrZero();
        uVar13 = uVar13 & 0xff;
        if ((*pbVar20 & 0x10) == 0) {
          uVar13 = -uVar13;
        }
      }
      local_14 = local_14 + uVar13;
      *piVar18 = local_14;
      pbVar20 = pbVar20 + 1;
    }
    uVar19 = *(uint *)(iVar4 + 0x38);
    pbVar20 = *(byte **)(iVar4 + 0x3c);
    uVar13 = uVar19 + local_c * 8;
    local_14 = 0;
    for (; uVar19 < uVar13; uVar19 = uVar19 + 8) {
      uVar14 = 0;
      if ((*pbVar20 & 4) == 0) {
        if ((*pbVar20 & 0x20) == 0) {
          sVar11 = Cursor20_ReadBe16OrZero();
          uVar14 = (uint)sVar11;
        }
      }
      else {
        uVar14 = Cursor20_ReadU8OrZero();
        uVar14 = uVar14 & 0xff;
        if ((*pbVar20 & 0x20) == 0) {
          uVar14 = -uVar14;
        }
      }
      local_14 = local_14 + uVar14;
      *(int *)(uVar19 + 4) = local_14;
      pbVar20 = pbVar20 + 1;
    }
    iVar15 = 0;
    if (0 < local_c) {
      do {
        pbVar20 = (byte *)(*(int *)(iVar4 + 0x3c) + iVar15);
        *pbVar20 = *pbVar20 & 1;
        iVar15 = iVar15 + 1;
      } while (iVar15 < local_c);
    }
    *(short *)(iVar4 + 0x36) = (short)local_c;
    *(short *)(iVar4 + 0x34) = sVar3;
  }
  return iVar12;
}


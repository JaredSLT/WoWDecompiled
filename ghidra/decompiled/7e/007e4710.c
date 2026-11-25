
void __fastcall AF_MulDivInterpEdgePoints(int param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  uint uVar9;
  int iVar10;
  int *piVar11;
  uint uVar12;
  uint uVar13;
  uint local_18;
  int local_14;
  uint local_10;
  
  iVar2 = *(int *)(param_1 + 0x14);
  iVar3 = *(int *)(iVar2 + 0x1c);
  piVar4 = *(int **)(iVar2 + 0x20);
  uVar13 = *(uint *)(iVar2 + 0x34);
  local_10 = *(int *)(iVar2 + 0x30) * 0x30 + uVar13;
  local_18 = 0x80;
  local_14 = 1;
  while ((local_10 <= uVar13 || (piVar4 + iVar3 * 0xf <= piVar4))) {
LAB_007e4852:
    uVar13 = *(uint *)(iVar2 + 0x3c);
    local_10 = *(int *)(iVar2 + 0x38) * 0x30 + uVar13;
    local_14 = local_14 + -1;
    local_18 = 0x40;
    if (local_14 < 0) {
      return;
    }
  }
  piVar11 = piVar4 + 2;
LAB_007e4771:
  if (((local_18 & piVar11[-2]) == 0) && ((piVar11[-2] & 0x100U) == 0)) {
    if (local_14 == 0) {
      iVar10 = piVar11[1];
      iVar8 = piVar11[-1];
    }
    else {
      iVar10 = piVar11[2];
      iVar8 = *piVar11;
    }
    if (*(int *)(uVar13 + 0x10) - iVar10 < 0) {
      if (iVar10 - *(int *)(local_10 - 0x20) < 0) {
        uVar6 = uVar13;
        uVar12 = 0;
        do {
          uVar9 = uVar6;
          if (iVar10 == *(int *)(uVar9 + 0x10)) goto LAB_007e4825;
          uVar7 = 0;
          uVar5 = local_10;
        } while ((*(int *)(uVar9 + 0x10) <= iVar10) &&
                (uVar6 = uVar9 + 0x30, uVar12 = uVar9, uVar9 + 0x30 < local_10));
        do {
          uVar6 = uVar7;
          uVar9 = uVar5 - 0x30;
          if (uVar9 < uVar13) break;
          piVar1 = (int *)(uVar5 - 0x20);
          if (iVar10 == *piVar1) goto LAB_007e4825;
          uVar7 = uVar9;
          uVar5 = uVar9;
        } while (iVar10 < *piVar1);
        iVar8 = FT_MulDivRoundSat(*(int *)(uVar6 + 0x10) - *(int *)(uVar12 + 0x10));
        iVar8 = iVar8 + *(int *)(uVar12 + 0x18);
      }
      else {
        iVar8 = (*(int *)(local_10 - 0x18) - *(int *)(local_10 - 0x1c)) + iVar8;
      }
    }
    else {
      iVar8 = (*(int *)(uVar13 + 0x18) - *(int *)(uVar13 + 0x14)) + iVar8;
    }
    goto LAB_007e4819;
  }
  goto LAB_007e483e;
LAB_007e4825:
  iVar8 = *(int *)(uVar9 + 0x18);
LAB_007e4819:
  if (local_14 == 0) {
    piVar11[3] = iVar8;
  }
  else {
    piVar11[4] = iVar8;
  }
  piVar11[-2] = piVar11[-2] | local_18;
LAB_007e483e:
  piVar1 = piVar11 + 0xd;
  piVar11 = piVar11 + 0xf;
  if (piVar4 + iVar3 * 0xf <= piVar1) goto LAB_007e4852;
  goto LAB_007e4771;
}


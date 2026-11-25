
undefined4 __fastcall Cmp_IndexedStride40_ByModelFields(int param_1,int param_2,uint param_3)

{
  ushort uVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  ushort uVar5;
  int iVar6;
  ushort *puVar7;
  int iVar8;
  int *piVar9;
  int *piVar10;
  uint uVar11;
  uint uVar12;
  int iVar13;
  bool bVar14;
  bool bVar15;
  
  piVar9 = (int *)(param_1 * 0x40 + *(int *)(param_3 + 0x34));
  piVar10 = (int *)(param_2 * 0x40 + *(int *)(param_3 + 0x34));
  iVar6 = *piVar9;
  if (iVar6 < *piVar10) {
    return 0xffffffff;
  }
  if (*piVar10 < iVar6) {
    return 1;
  }
  uVar11 = *(uint *)(piVar9[1] + 0x30);
  iVar2 = *(int *)(uVar11 + 0x130);
  uVar12 = *(uint *)(piVar10[1] + 0x30);
  iVar8 = *(int *)(uVar12 + 0x130);
  if (iVar6 < 2) {
    uVar3 = piVar9[0xb];
    uVar4 = piVar10[0xb];
    if (iVar6 == 0) {
      if ((*(byte *)(param_3 + 0x148) & 1) != 0) {
        if ((uint)piVar9[0xe] < (uint)piVar10[0xe]) {
          return 0xffffffff;
        }
        if ((uint)piVar10[0xe] < (uint)piVar9[0xe]) {
          return 1;
        }
      }
      if (uVar11 < uVar12) {
        return 0xffffffff;
      }
      if (uVar12 < uVar11) {
        return 1;
      }
      if (piVar9[0xd] < piVar10[0xd]) {
        return 0xffffffff;
      }
      if (piVar10[0xd] < piVar9[0xd]) {
        return 1;
      }
      if ((uint)piVar9[1] < (uint)piVar10[1]) {
        return 0xffffffff;
      }
      if ((uint)piVar10[1] < (uint)piVar9[1]) {
        return 1;
      }
      if (*(ushort *)(piVar9[0xc] + 0xe) < *(ushort *)(piVar10[0xc] + 0xe)) {
        return 0xffffffff;
      }
      if (*(ushort *)(piVar10[0xc] + 0xe) < *(ushort *)(piVar9[0xc] + 0xe)) {
        return 1;
      }
      if ((uint)piVar9[0xe] < (uint)piVar10[0xe]) {
        return 0xffffffff;
      }
      if ((uint)piVar10[0xe] < (uint)piVar9[0xe]) {
        return 1;
      }
      if ((uint)piVar9[0xf] < (uint)piVar10[0xf]) {
        return 0xffffffff;
      }
      if ((uint)piVar10[0xf] < (uint)piVar9[0xf]) {
        return 1;
      }
    }
    puVar7 = (ushort *)(*(int *)(iVar2 + 0x88) + (uint)*(ushort *)(uVar3 + 10) * 4);
    uVar5 = *(ushort *)(*(int *)(iVar8 + 0x88) + (uint)*(ushort *)(uVar4 + 10) * 4);
    uVar1 = *puVar7;
    if (uVar1 < uVar5) {
      return 0xffffffff;
    }
    if (uVar5 < uVar1) {
      return 1;
    }
    uVar5 = puVar7[1];
    uVar1 = *(ushort *)(*(int *)(iVar8 + 0x88) + (uint)*(ushort *)(uVar4 + 10) * 4 + 2);
    if (uVar5 < uVar1) {
      return 0xffffffff;
    }
    if (uVar1 < uVar5) {
      return 1;
    }
    uVar5 = *(ushort *)(uVar3 + 0xe);
    if (*(ushort *)(uVar4 + 0xe) <= *(ushort *)(uVar3 + 0xe)) {
      uVar5 = *(ushort *)(uVar4 + 0xe);
    }
    uVar11 = (uint)uVar5;
    param_3 = 0;
    if (uVar11 != 0) {
      do {
        iVar6 = CountDwordsBetweenPointers();
        if (iVar6 < 0) {
          return 0xffffffff;
        }
        if (0 < iVar6) {
          return 1;
        }
        param_3 = param_3 + 1;
      } while (param_3 < uVar11);
    }
    if (*(ushort *)(uVar3 + 0xe) < *(ushort *)(uVar4 + 0xe)) {
      return 0xffffffff;
    }
    if (*(ushort *)(uVar4 + 0xe) < *(ushort *)(uVar3 + 0xe)) {
      return 1;
    }
    puVar7 = (ushort *)(*(int *)(iVar2 + 0xa0) + (uint)*(ushort *)(uVar3 + 0x12) * 2);
    uVar12 = 0;
    if (uVar11 != 0) {
      iVar6 = (*(int *)(iVar8 + 0xa0) + (uint)*(ushort *)(uVar4 + 0x12) * 2) - (int)puVar7;
      do {
        uVar5 = *(ushort *)(iVar6 + (int)puVar7);
        if (*puVar7 < uVar5) {
          return 0xffffffff;
        }
        if (*puVar7 != uVar5) {
          return 1;
        }
        uVar12 = uVar12 + 1;
        puVar7 = puVar7 + 1;
      } while (uVar12 < uVar11);
    }
    bVar14 = uVar3 < uVar4;
    bVar15 = uVar3 == uVar4;
  }
  else if (iVar6 == 3) {
    iVar6 = piVar10[7];
    iVar13 = piVar9[7] * 0xdc + *(int *)(iVar2 + 0x138);
    iVar2 = *(int *)(iVar8 + 0x138);
    param_3 = *(uint *)(iVar13 + 0x14);
    uVar11 = *(uint *)(iVar6 * 0xdc + 0x14 + iVar2);
    if (uVar11 <= param_3) {
      param_3 = uVar11;
    }
    uVar11 = 0;
    if (param_3 != 0) {
      do {
        iVar8 = CountDwordsBetweenPointers();
        if (iVar8 < 0) {
          return 0xffffffff;
        }
        if (0 < iVar8) {
          return 1;
        }
        uVar11 = uVar11 + 1;
      } while (uVar11 < param_3);
    }
    uVar11 = *(uint *)(iVar13 + 0x14);
    uVar12 = *(uint *)(iVar6 * 0xdc + iVar2 + 0x14);
    if (uVar11 < uVar12) {
      return 0xffffffff;
    }
    if (uVar12 < uVar11) {
      return 1;
    }
    bVar14 = (uint)piVar9[7] < (uint)piVar10[7];
    bVar15 = piVar9[7] == piVar10[7];
  }
  else {
    if (iVar6 != 4) {
      return 0;
    }
    bVar14 = (uint)piVar9[7] < (uint)piVar10[7];
    bVar15 = piVar9[7] == piVar10[7];
  }
  if (bVar14) {
    return 0xffffffff;
  }
  if (!bVar15) {
    return 1;
  }
  return 0;
}


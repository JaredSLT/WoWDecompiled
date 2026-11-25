
uint __fastcall Mix19Fields_LexCmp(int param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  byte *pbVar9;
  byte *pbVar10;
  bool bVar11;
  bool bVar12;
  
  iVar5 = param_1 * 0x40 + *(int *)(param_3 + 0x34);
  iVar1 = *(int *)(iVar5 + 4);
  iVar8 = param_2 * 0x40 + *(int *)(param_3 + 0x34);
  iVar2 = *(int *)(iVar8 + 4);
  if (*(uint *)(iVar1 + 0x30) < *(uint *)(iVar2 + 0x30)) {
    return 0xffffffff;
  }
  if (*(uint *)(iVar2 + 0x30) < *(uint *)(iVar1 + 0x30)) {
    return 1;
  }
  uVar4 = *(uint *)(iVar8 + 0x1c);
  if (*(uint *)(iVar5 + 0x1c) < uVar4) {
    return 0xffffffff;
  }
  if (uVar4 < *(uint *)(iVar5 + 0x1c)) {
    return 1;
  }
  iVar8 = *(int *)(iVar1 + 0x3b8);
  iVar7 = *(int *)(iVar2 + 0x3b8);
  if (iVar8 != iVar7) {
    if (*(float *)(iVar8 + 0x184) < *(float *)(iVar7 + 0x184)) {
      return 0xffffffff;
    }
    if (*(float *)(iVar7 + 0x184) < *(float *)(iVar8 + 0x184)) {
      return 1;
    }
    if (*(float *)(iVar8 + 0x188) < *(float *)(iVar7 + 0x188)) {
      return 0xffffffff;
    }
    if (*(float *)(iVar7 + 0x188) < *(float *)(iVar8 + 0x188)) {
      return 1;
    }
    iVar6 = 0xc;
    bVar11 = false;
    iVar3 = 0;
    bVar12 = true;
    pbVar9 = (byte *)(iVar8 + 400);
    pbVar10 = (byte *)(iVar7 + 400);
    do {
      if (iVar6 == 0) break;
      iVar6 = iVar6 + -1;
      bVar11 = *pbVar9 < *pbVar10;
      bVar12 = *pbVar9 == *pbVar10;
      pbVar9 = pbVar9 + 1;
      pbVar10 = pbVar10 + 1;
    } while (bVar12);
    if (!bVar12) {
      iVar3 = (1 - (uint)bVar11) - (uint)(bVar11 != 0);
    }
    if (iVar3 < 0) {
      return 0xffffffff;
    }
    if (0 < iVar3) {
      return 1;
    }
    iVar6 = 0x24;
    bVar11 = false;
    iVar3 = 0;
    bVar12 = true;
    pbVar9 = (byte *)(iVar8 + 0x84);
    pbVar10 = (byte *)(iVar7 + 0x84);
    do {
      if (iVar6 == 0) break;
      iVar6 = iVar6 + -1;
      bVar11 = *pbVar9 < *pbVar10;
      bVar12 = *pbVar9 == *pbVar10;
      pbVar9 = pbVar9 + 1;
      pbVar10 = pbVar10 + 1;
    } while (bVar12);
    if (!bVar12) {
      iVar3 = (1 - (uint)bVar11) - (uint)(bVar11 != 0);
    }
    if (iVar3 < 0) {
      return 0xffffffff;
    }
    if (0 < iVar3) {
      return 1;
    }
    iVar6 = 0x24;
    bVar11 = false;
    iVar3 = 0;
    bVar12 = true;
    pbVar9 = (byte *)(iVar8 + 0xa8);
    pbVar10 = (byte *)(iVar7 + 0xa8);
    do {
      if (iVar6 == 0) break;
      iVar6 = iVar6 + -1;
      bVar11 = *pbVar9 < *pbVar10;
      bVar12 = *pbVar9 == *pbVar10;
      pbVar9 = pbVar9 + 1;
      pbVar10 = pbVar10 + 1;
    } while (bVar12);
    if (!bVar12) {
      iVar3 = (1 - (uint)bVar11) - (uint)(bVar11 != 0);
    }
    if (iVar3 < 0) {
      return 0xffffffff;
    }
    if (0 < iVar3) {
      return 1;
    }
    iVar6 = 0x24;
    bVar11 = false;
    iVar3 = 0;
    bVar12 = true;
    pbVar9 = (byte *)(iVar8 + 0xcc);
    pbVar10 = (byte *)(iVar7 + 0xcc);
    do {
      if (iVar6 == 0) break;
      iVar6 = iVar6 + -1;
      bVar11 = *pbVar9 < *pbVar10;
      bVar12 = *pbVar9 == *pbVar10;
      pbVar9 = pbVar9 + 1;
      pbVar10 = pbVar10 + 1;
    } while (bVar12);
    if (!bVar12) {
      iVar3 = (1 - (uint)bVar11) - (uint)(bVar11 != 0);
    }
    if (iVar3 < 0) {
      return 0xffffffff;
    }
    if (0 < iVar3) {
      return 1;
    }
  }
  uVar4 = (uint)*(ushort *)(*(int *)(iVar5 + 0x2c) + 8);
  if (uVar4 < *(uint *)(*(int *)(*(int *)(iVar1 + 0x30) + 0x130) + 0x54)) {
    iVar5 = uVar4 * 0x50;
    iVar7 = 0xc;
    bVar11 = false;
    iVar8 = 0;
    bVar12 = true;
    pbVar9 = (byte *)(*(int *)(iVar1 + 0xa0) + 0xc + iVar5);
    pbVar10 = (byte *)(*(int *)(iVar2 + 0xa0) + 0xc + iVar5);
    do {
      if (iVar7 == 0) break;
      iVar7 = iVar7 + -1;
      bVar11 = *pbVar9 < *pbVar10;
      bVar12 = *pbVar9 == *pbVar10;
      pbVar9 = pbVar9 + 1;
      pbVar10 = pbVar10 + 1;
    } while (bVar12);
    if (!bVar12) {
      iVar8 = (1 - (uint)bVar11) - (uint)(bVar11 != 0);
    }
    if (iVar8 < 0) {
      return 0xffffffff;
    }
    if (0 < iVar8) {
      return 1;
    }
  }
  iVar8 = 0xc;
  bVar11 = false;
  iVar5 = 0;
  bVar12 = true;
  pbVar9 = (byte *)(iVar1 + 0x1a0);
  pbVar10 = (byte *)(iVar2 + 0x1a0);
  do {
    if (iVar8 == 0) break;
    iVar8 = iVar8 + -1;
    bVar11 = *pbVar9 < *pbVar10;
    bVar12 = *pbVar9 == *pbVar10;
    pbVar9 = pbVar9 + 1;
    pbVar10 = pbVar10 + 1;
  } while (bVar12);
  if (!bVar12) {
    iVar5 = (1 - (uint)bVar11) - (uint)(bVar11 != 0);
  }
  if (iVar5 < 0) {
    return 0xffffffff;
  }
  if (0 < iVar5) {
    return 1;
  }
  iVar8 = 0xc;
  bVar11 = false;
  iVar5 = 0;
  bVar12 = true;
  pbVar9 = (byte *)(iVar1 + 0x1ac);
  pbVar10 = (byte *)(iVar2 + 0x1ac);
  do {
    if (iVar8 == 0) break;
    iVar8 = iVar8 + -1;
    bVar11 = *pbVar9 < *pbVar10;
    bVar12 = *pbVar9 == *pbVar10;
    pbVar9 = pbVar9 + 1;
    pbVar10 = pbVar10 + 1;
  } while (bVar12);
  if (!bVar12) {
    iVar5 = (1 - (uint)bVar11) - (uint)(bVar11 != 0);
  }
  if (-1 < iVar5) {
    return (uint)(0 < iVar5);
  }
  return 0xffffffff;
}



void __thiscall
WmoBatch_PushCe66fcIndices(uint param_1,undefined4 param_2,undefined4 param_3,int param_4,undefined *param_5)

{
  ushort uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  uint uVar5;
  ushort uVar6;
  uint uVar7;
  uint extraout_ECX;
  int iVar8;
  uint uVar9;
  int iVar10;
  int *piVar11;
  undefined *puVar12;
  int iVar13;
  uint local_10;
  int local_c;
  uint local_8;
  
  if ((DAT_00c7b2a4 & 0x200000) != 0) {
    local_8 = 0;
    uVar7 = param_1;
    if (DAT_00ce26e0 != 0) {
      iVar13 = param_4 + 0x94;
      do {
        uVar7 = local_8;
        SpellVisuals_StoreBoltPtr(0x7fff0000);
        uVar2 = TransformOfAPoint(iVar13);
        uVar3 = TransformOfAPoint(iVar13);
        uVar4 = TransformOfAPoint(iVar13);
        Plane_ZeroUpThenFromThreePoints(uVar4,uVar3,uVar2);
        CGxVertexPC_PushTriIndicesFromXform(uVar7);
        local_8 = local_8 + 1;
        uVar7 = DAT_00ce26e0;
      } while (local_8 < DAT_00ce26e0);
    }
    uVar9 = 0;
    if (DAT_00ce66fc != 0) {
      do {
        SpellVisuals_StoreBoltPtr(0x7f00ff00);
        uVar2 = TransformOfAPoint(param_4 + 0x94);
        uVar3 = TransformOfAPoint(param_4 + 0x94);
        uVar4 = TransformOfAPoint(param_4 + 0x94);
        Plane_ZeroUpThenFromThreePoints(uVar4,uVar3,uVar2);
        CGxVertexPC_PushTriIndicesFromXform(uVar7);
        uVar9 = uVar9 + 1;
        uVar7 = extraout_ECX;
      } while (uVar9 < DAT_00ce66fc);
    }
  }
  uVar9 = DAT_00ce66fc;
  uVar7 = DAT_00c5a474;
  DAT_00c63258 = DAT_00c63258 | (uint)param_5;
  if ((DAT_00ce66fc != 0) && (DAT_00ce66fc < 0x2001)) {
    if (0x1f < DAT_00c5a474 + 1) {
      DAT_00c63258 = DAT_00c63258 | 1;
      return;
    }
    iVar10 = DAT_00c5a474 * 0x20;
    iVar13 = DAT_00c5a474 * 8;
    piVar11 = &DAT_00c62550 + iVar13;
    DAT_00c5a474 = DAT_00c5a474 + 1;
    for (iVar8 = 8; iVar8 != 0; iVar8 = iVar8 + -1) {
      *piVar11 = 0;
      piVar11 = piVar11 + 1;
    }
    *(undefined2 *)(&DAT_00c62568 + iVar10) = 0xffff;
    *(int *)(&DAT_00c6256c + iVar10) = param_4;
    uVar5 = uVar9 * 3 + DAT_00c7b378;
    if (uVar5 < 0xc000) {
      param_5 = &DAT_00c63298 + DAT_00c7b378 * 2;
      DAT_00c7b378 = uVar5;
    }
    else {
      DAT_00c63258 = DAT_00c63258 | 1;
      param_5 = (undefined *)0x0;
    }
    if (DAT_00c63260 + uVar9 < 0x4000) {
      puVar12 = &DAT_00c5a508 + DAT_00c63260 * 2;
      DAT_00c63260 = DAT_00c63260 + uVar9;
    }
    else {
      DAT_00c63258 = DAT_00c63258 | 1;
      puVar12 = (undefined *)0x0;
    }
    (&DAT_00c62550)[iVar13] = param_4 + 0x94;
    (&DAT_00c62554)[uVar7 * 8] = *(undefined4 *)(param_1 + 0xd0);
    *(undefined4 *)(&DAT_00c62558 + iVar10) = *(undefined4 *)(param_1 + 0xd4);
    if (puVar12 != (undefined *)0x0) {
      (&DAT_00c62566)[uVar7 * 0x10] = (short)uVar9;
    }
    if (param_5 != (undefined *)0x0) {
      (&DAT_00c62564)[uVar7 * 0x10] = (short)uVar9 * 3;
    }
    param_4 = 0;
    local_10 = 0;
    if (uVar9 != 0) {
      do {
        if (puVar12 != (undefined *)0x0) {
          *(undefined2 *)(puVar12 + local_10 * 2) = (&DAT_00cde648)[local_10];
        }
        iVar13 = (uint)(ushort)(&DAT_00cde648)[local_10] * 6;
        local_c = 3;
        do {
          uVar1 = *(ushort *)(iVar13 + *(int *)(param_1 + 200));
          if (param_5 != (undefined *)0x0) {
            *(ushort *)(param_5 + param_4 * 2) = uVar1;
            uVar6 = *(ushort *)(&DAT_00c62568 + iVar10);
            if (uVar1 < *(ushort *)(&DAT_00c62568 + iVar10)) {
              uVar6 = uVar1;
            }
            *(ushort *)(&DAT_00c62568 + iVar10) = uVar6;
            uVar9 = DAT_00ce66fc;
            if (uVar1 <= *(ushort *)(&DAT_00c6256a + iVar10)) {
              uVar1 = *(ushort *)(&DAT_00c6256a + iVar10);
            }
            *(ushort *)(&DAT_00c6256a + iVar10) = uVar1;
          }
          iVar13 = iVar13 + 2;
          param_4 = param_4 + 1;
          local_c = local_c + -1;
        } while (local_c != 0);
        local_10 = local_10 + 1;
      } while (local_10 < uVar9);
    }
    (&DAT_00c6255c)[uVar7 * 8] = param_5;
    (&DAT_00c62560)[uVar7 * 8] = puVar12;
  }
  return;
}


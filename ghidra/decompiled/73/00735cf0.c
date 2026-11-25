
void __fastcall zlib_build_tree(int param_1,int *param_2)

{
  byte bVar1;
  byte bVar2;
  short sVar3;
  int *piVar4;
  ushort uVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  int iVar9;
  uint uVar10;
  uint uVar11;
  int iVar12;
  uint uVar13;
  int iVar14;
  short *psVar15;
  ushort auStack_58 [16];
  short *local_38;
  int local_34;
  int local_30;
  int *local_2c;
  int local_28;
  int local_24;
  uint local_20;
  int *local_1c;
  ushort *local_18;
  int local_14;
  int local_10;
  uint local_c;
  int local_8;
  
  iVar14 = ((int *)param_2[2])[3];
  local_10 = *param_2;
  iVar12 = *(int *)param_2[2];
  iVar6 = 0;
  local_8 = -1;
  *(undefined4 *)(param_1 + 0x1448) = 0;
  *(undefined4 *)(param_1 + 0x144c) = 0x23d;
  if (0 < iVar14) {
    do {
      if (*(short *)(local_10 + iVar6 * 4) == 0) {
        *(undefined2 *)(local_10 + 2 + iVar6 * 4) = 0;
      }
      else {
        iVar9 = *(int *)(param_1 + 0x1448) + 1;
        *(int *)(param_1 + 0x1448) = iVar9;
        *(int *)(param_1 + 0xb54 + iVar9 * 4) = iVar6;
        *(undefined1 *)(iVar6 + 0x1450 + param_1) = 0;
        local_8 = iVar6;
      }
      iVar6 = iVar6 + 1;
    } while (iVar6 < iVar14);
  }
  iVar6 = *(int *)(param_1 + 0x1448);
  while (iVar6 < 2) {
    if (local_8 < 2) {
      iVar9 = local_8 + 1;
      local_8 = iVar9;
    }
    else {
      iVar9 = 0;
    }
    *(int *)(param_1 + 0x1448) = iVar6 + 1;
    *(int *)(param_1 + 0xb54 + (iVar6 + 1) * 4) = iVar9;
    *(undefined2 *)(local_10 + iVar9 * 4) = 1;
    *(undefined1 *)(param_1 + 0x1450 + iVar9) = 0;
    *(int *)(param_1 + 0x16a0) = *(int *)(param_1 + 0x16a0) + -1;
    if (iVar12 != 0) {
      *(int *)(param_1 + 0x16a4) =
           *(int *)(param_1 + 0x16a4) - (uint)*(ushort *)(iVar12 + 2 + iVar9 * 4);
    }
    iVar6 = *(int *)(param_1 + 0x1448);
  }
  param_2[1] = local_8;
  local_1c = param_2;
  for (iVar12 = *(int *)(param_1 + 0x1448) / 2; local_24 = iVar14, 0 < iVar12; iVar12 = iVar12 + -1)
  {
    zlib_pqdownheap(iVar12);
    iVar14 = local_24;
  }
  do {
    iVar12 = *(int *)(param_1 + 0xb58);
    *(undefined4 *)(param_1 + 0xb58) =
         *(undefined4 *)(param_1 + 0xb54 + *(int *)(param_1 + 0x1448) * 4);
    *(int *)(param_1 + 0x1448) = *(int *)(param_1 + 0x1448) + -1;
    zlib_pqdownheap(1);
    iVar6 = *(int *)(param_1 + 0xb58);
    iVar9 = *(int *)(param_1 + 0x144c) + -1;
    *(int *)(param_1 + 0x144c) = iVar9;
    *(int *)(param_1 + 0xb54 + iVar9 * 4) = iVar12;
    iVar9 = *(int *)(param_1 + 0x144c) + -1;
    *(int *)(param_1 + 0x144c) = iVar9;
    *(int *)(param_1 + 0xb54 + iVar9 * 4) = iVar6;
    *(short *)(local_10 + iVar14 * 4) =
         *(short *)(local_10 + iVar6 * 4) + *(short *)(local_10 + iVar12 * 4);
    bVar1 = *(byte *)(param_1 + 0x1450 + iVar12);
    bVar2 = *(byte *)(param_1 + 0x1450 + iVar6);
    if (bVar2 <= bVar1) {
      bVar2 = bVar1;
    }
    *(byte *)(param_1 + 0x1450 + iVar14) = bVar2 + 1;
    *(short *)(local_10 + 2 + iVar6 * 4) = (short)iVar14;
    *(short *)(local_10 + 2 + iVar12 * 4) = (short)iVar14;
    *(int *)(param_1 + 0xb58) = iVar14;
    iVar14 = iVar14 + 1;
    zlib_pqdownheap(1);
  } while (1 < *(int *)(param_1 + 0x1448));
  iVar14 = *(int *)(param_1 + 0x144c) + -1;
  *(int *)(param_1 + 0x144c) = iVar14;
  *(undefined4 *)(param_1 + 0xb54 + iVar14 * 4) = *(undefined4 *)(param_1 + 0xb58);
  local_24 = local_1c[1];
  local_34 = *local_1c;
  piVar4 = (int *)local_1c[2];
  local_30 = *piVar4;
  local_2c = (int *)piVar4[1];
  local_28 = piVar4[2];
  local_c = piVar4[4];
  local_38 = (short *)(param_1 + 0xb34);
  psVar15 = local_38;
  for (iVar14 = 8; iVar14 != 0; iVar14 = iVar14 + -1) {
    psVar15[0] = 0;
    psVar15[1] = 0;
    psVar15 = psVar15 + 2;
  }
  iVar14 = 0;
  *(undefined2 *)(local_34 + 2 + *(int *)(param_1 + 0xb54 + *(int *)(param_1 + 0x144c) * 4) * 4) = 0
  ;
  iVar12 = *(int *)(param_1 + 0x144c) + 1;
  local_14 = 0;
  if (iVar12 < 0x23d) {
    local_18 = (ushort *)(param_1 + 0xb54 + iVar12 * 4);
    local_20 = 0x23d - iVar12;
    local_1c = (int *)(iVar12 + local_20);
    do {
      iVar12 = *(int *)local_18;
      uVar7 = *(ushort *)(local_34 + 2 + (uint)*(ushort *)(local_34 + 2 + iVar12 * 4) * 4) + 1;
      if ((int)local_c < (int)uVar7) {
        iVar14 = iVar14 + 1;
        local_14 = iVar14;
        uVar7 = local_c;
      }
      *(short *)(local_34 + 2 + iVar12 * 4) = (short)uVar7;
      if (iVar12 <= local_24) {
        psVar15 = (short *)(param_1 + 0xb34 + uVar7 * 2);
        *psVar15 = *psVar15 + 1;
        iVar6 = 0;
        if (local_28 <= iVar12) {
          iVar6 = *(int *)((int)local_2c + (iVar12 - local_28) * 4);
        }
        uVar11 = (uint)*(ushort *)(local_34 + iVar12 * 4);
        *(int *)(param_1 + 0x16a0) = *(int *)(param_1 + 0x16a0) + (uVar7 + iVar6) * uVar11;
        iVar14 = local_14;
        if (local_30 != 0) {
          *(uint *)(param_1 + 0x16a4) =
               *(int *)(param_1 + 0x16a4) +
               ((uint)*(ushort *)(local_30 + 2 + iVar12 * 4) + iVar6) * uVar11;
        }
      }
      local_20 = local_20 + -1;
      local_18 = (ushort *)((int)local_18 + 4);
    } while (local_20 != 0);
    if (iVar14 != 0) {
      local_18 = (ushort *)(param_1 + 0xb34 + local_c * 2);
      do {
        iVar12 = local_c - 1;
        psVar15 = (short *)(param_1 + 0xb34 + iVar12 * 2);
        sVar3 = *(short *)(param_1 + 0xb34 + iVar12 * 2);
        while (sVar3 == 0) {
          psVar15 = psVar15 + -1;
          iVar12 = iVar12 + -1;
          sVar3 = *psVar15;
        }
        psVar15 = (short *)(param_1 + 0xb34 + iVar12 * 2);
        *psVar15 = *psVar15 + -1;
        psVar15 = (short *)(param_1 + 0xb36 + iVar12 * 2);
        *psVar15 = *psVar15 + 2;
        *local_18 = *local_18 - 1;
        iVar14 = iVar14 + -2;
      } while (0 < iVar14);
      for (; local_c != 0; local_c = local_c - 1) {
        uVar7 = (uint)*local_18;
        local_20 = uVar7;
        if (uVar7 != 0) {
          local_2c = (int *)(param_1 + 0xb54 + (int)local_1c * 4);
          do {
            local_2c = local_2c + -1;
            local_1c = (int *)((int)local_1c + -1);
            iVar14 = *local_2c;
            if (iVar14 <= local_24) {
              uVar7 = (uint)*(ushort *)(local_34 + 2 + iVar14 * 4);
              if (uVar7 != local_c) {
                *(int *)(param_1 + 0x16a0) =
                     *(int *)(param_1 + 0x16a0) +
                     (local_c - uVar7) * (uint)*(ushort *)(local_34 + iVar14 * 4);
                *(short *)(local_34 + 2 + iVar14 * 4) = (short)local_c;
              }
              uVar7 = local_20 - 1;
              local_20 = uVar7;
            }
          } while (uVar7 != 0);
        }
        local_18 = local_18 + -1;
      }
    }
  }
  uVar5 = 0;
  iVar14 = 1;
  do {
    sVar3 = *local_38;
    local_38 = local_38 + 1;
    uVar5 = (sVar3 + uVar5) * 2;
    auStack_58[iVar14] = uVar5;
    iVar14 = iVar14 + 1;
  } while (iVar14 < 0x10);
  iVar14 = 0;
  if (-1 < local_8) {
    do {
      iVar12 = local_10;
      uVar7 = (uint)*(ushort *)(local_10 + 2 + iVar14 * 4);
      if (uVar7 != 0) {
        uVar5 = auStack_58[uVar7];
        uVar10 = (uint)uVar5;
        auStack_58[uVar7] = uVar5 + 1;
        uVar11 = 0;
        do {
          uVar8 = uVar11;
          uVar13 = uVar10 & 1;
          uVar10 = uVar10 >> 1;
          uVar7 = uVar7 - 1;
          uVar11 = (uVar8 | uVar13) << 1;
        } while (0 < (int)uVar7);
        *(ushort *)(iVar12 + iVar14 * 4) = (ushort)uVar8 | (ushort)uVar13;
      }
      iVar14 = iVar14 + 1;
    } while (iVar14 <= local_8);
  }
  return;
}


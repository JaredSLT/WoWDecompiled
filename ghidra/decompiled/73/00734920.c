
void __fastcall Zlib_InflateFast(int *param_1,int param_2)

{
  byte *pbVar1;
  byte *pbVar2;
  undefined1 *puVar3;
  byte *pbVar4;
  undefined1 *puVar5;
  undefined4 *puVar6;
  uint uVar7;
  uint uVar8;
  int iVar9;
  int iVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  undefined1 uVar13;
  byte bVar16;
  uint uVar14;
  undefined1 *puVar15;
  int iVar17;
  byte *pbVar18;
  int iVar19;
  int iVar20;
  uint uVar21;
  uint uVar22;
  int iVar23;
  undefined1 *puVar24;
  undefined1 *puVar25;
  undefined1 *puVar26;
  uint uVar27;
  ushort uStack_e;
  byte *local_c;
  uint local_8;
  
  puVar6 = (undefined4 *)param_1[7];
  pbVar18 = (byte *)(*param_1 + -1);
  pbVar4 = pbVar18 + param_1[1] + -5;
  puVar24 = (undefined1 *)(param_1[3] + -1);
  puVar5 = puVar24 + param_1[4] + -0x101;
  iVar20 = puVar6[8];
  uVar7 = puVar6[9];
  uVar8 = puVar6[10];
  iVar23 = puVar6[0xb];
  iVar9 = puVar6[0x11];
  uVar21 = puVar6[0xd];
  iVar10 = puVar6[0x12];
  puVar26 = puVar24 + (param_1[4] - param_2);
  uVar27 = puVar6[0xc];
  uVar11 = puVar6[0x13];
  uVar12 = puVar6[0x14];
  local_c = pbVar18;
LAB_007349b0:
  if (uVar21 < 0xf) {
    pbVar1 = pbVar18 + 1;
    pbVar2 = pbVar18 + 2;
    pbVar18 = pbVar18 + 2;
    uVar27 = uVar27 + ((uint)*pbVar1 << ((byte)uVar21 & 0x1f)) +
             ((uint)*pbVar2 << ((byte)uVar21 + 8 & 0x1f));
    uVar21 = uVar21 + 0x10;
    local_c = pbVar18;
  }
  uVar14 = *(uint *)(iVar9 + ((1 << ((byte)uVar11 & 0x1f)) - 1U & uVar27) * 4);
  bVar16 = (byte)(uVar14 >> 8);
  uVar27 = uVar27 >> (bVar16 & 0x1f);
  uVar21 = uVar21 - bVar16;
  while ((uVar14 & 0xff) != 0) {
    uStack_e = (ushort)(uVar14 >> 0x10);
    if ((uVar14 & 0x10) != 0) {
      uVar14 = uVar14 & 0xf;
      local_8 = (uint)uStack_e;
      if (uVar14 != 0) {
        if (uVar21 < uVar14) {
          local_c = pbVar18 + 1;
          uVar27 = uVar27 + ((uint)*local_c << ((byte)uVar21 & 0x1f));
          uVar21 = uVar21 + 8;
        }
        local_8 = local_8 + ((1 << (sbyte)uVar14) - 1U & uVar27);
        uVar27 = uVar27 >> (sbyte)uVar14;
        uVar21 = uVar21 - uVar14;
        pbVar18 = local_c;
      }
      if (uVar21 < 0xf) {
        pbVar1 = pbVar18 + 1;
        pbVar2 = pbVar18 + 2;
        pbVar18 = pbVar18 + 2;
        uVar27 = uVar27 + ((uint)*pbVar1 << ((byte)uVar21 & 0x1f)) +
                 ((uint)*pbVar2 << ((byte)uVar21 + 8 & 0x1f));
        uVar21 = uVar21 + 0x10;
        local_c = pbVar18;
      }
      uVar14 = *(uint *)(iVar10 + ((1 << ((byte)uVar12 & 0x1f)) - 1U & uVar27) * 4);
      bVar16 = (byte)(uVar14 >> 8);
      uVar27 = uVar27 >> (bVar16 & 0x1f);
      uStack_e = (ushort)(uVar14 >> 0x10);
      uVar21 = uVar21 - bVar16;
      goto joined_r0x00734ac0;
    }
    if ((uVar14 & 0x40) != 0) {
      if ((uVar14 & 0x20) == 0) {
        param_1[6] = (int)s_invalid_literal_length_code_00874660;
        *puVar6 = 0x1b;
      }
      else {
        *puVar6 = 0xb;
      }
      goto LAB_00734cfa;
    }
    uVar14 = *(uint *)(iVar9 + (((1 << ((byte)uVar14 & 0x1f)) - 1U & uVar27) + (uint)uStack_e) * 4);
    bVar16 = (byte)(uVar14 >> 8);
    uVar27 = uVar27 >> (bVar16 & 0x1f);
    uVar21 = uVar21 - bVar16;
  }
  uStack_e._0_1_ = (undefined1)(uVar14 >> 0x10);
  puVar24 = puVar24 + 1;
  *puVar24 = (undefined1)uStack_e;
  goto LAB_00734c9e;
joined_r0x00734ac0:
  if ((uVar14 & 0x10) != 0) goto LAB_00734afe;
  if ((uVar14 & 0x40) != 0) {
    param_1[6] = (int)s_invalid_distance_code_00874648;
    *puVar6 = 0x1b;
    goto LAB_00734cfa;
  }
  uVar14 = *(uint *)(iVar10 + (((1 << ((byte)uVar14 & 0x1f)) - 1U & uVar27) + (uVar14 >> 0x10)) * 4)
  ;
  bVar16 = (byte)(uVar14 >> 8);
  uVar27 = uVar27 >> (bVar16 & 0x1f);
  uStack_e = (ushort)(uVar14 >> 0x10);
  uVar21 = uVar21 - bVar16;
  goto joined_r0x00734ac0;
LAB_00734afe:
  uVar14 = uVar14 & 0xf;
  uVar22 = uVar21;
  if (uVar21 < uVar14) {
    local_c = pbVar18 + 1;
    uVar22 = uVar21 + 8;
    uVar27 = uVar27 + ((uint)*local_c << ((byte)uVar21 & 0x1f));
    if (uVar22 < uVar14) {
      local_c = pbVar18 + 2;
      uVar27 = uVar27 + ((uint)pbVar18[2] << ((byte)uVar22 & 0x1f));
      uVar22 = uVar21 + 0x10;
    }
  }
  uVar21 = uVar22 - uVar14;
  uVar22 = (uint)uStack_e + ((1 << (sbyte)uVar14) - 1U & uVar27);
  uVar27 = uVar27 >> (sbyte)uVar14;
  pbVar18 = local_c;
  if ((uint)((int)puVar24 - (int)puVar26) < uVar22) {
    uVar14 = uVar22 - ((int)puVar24 - (int)puVar26);
    if (uVar7 < uVar14) {
      param_1[6] = (int)s_invalid_distance_too_far_back_00874628;
      *puVar6 = 0x1b;
LAB_00734cfa:
      iVar20 = (int)pbVar18 - (uVar21 >> 3);
      iVar23 = uVar21 + (uVar21 >> 3) * -8;
      *param_1 = iVar20 + 1;
      param_1[3] = (int)(puVar24 + 1);
      param_1[1] = (int)(pbVar4 + (5 - iVar20));
      param_1[4] = (int)(puVar5 + (0x101 - (int)puVar24));
      puVar6[0xc] = uVar27 & (1 << ((byte)iVar23 & 0x1f)) - 1U;
      puVar6[0xd] = iVar23;
      return;
    }
    iVar17 = iVar23 + -1;
    if (uVar8 == 0) {
      iVar17 = iVar17 + (iVar20 - uVar14);
      if (uVar14 < local_8) {
        local_8 = local_8 - uVar14;
        do {
          puVar3 = (undefined1 *)(iVar17 + 1);
          iVar17 = iVar17 + 1;
          puVar24 = puVar24 + 1;
          uVar14 = uVar14 - 1;
          *puVar24 = *puVar3;
        } while (uVar14 != 0);
LAB_00734c0a:
        iVar17 = (int)puVar24 - uVar22;
      }
    }
    else if (uVar8 < uVar14) {
      iVar17 = iVar17 + (uVar8 - uVar14) + iVar20;
      uVar14 = uVar14 - uVar8;
      if (uVar14 < local_8) {
        local_8 = local_8 - uVar14;
        do {
          puVar3 = (undefined1 *)(iVar17 + 1);
          iVar17 = iVar17 + 1;
          puVar24 = puVar24 + 1;
          uVar14 = uVar14 - 1;
          *puVar24 = *puVar3;
        } while (uVar14 != 0);
        iVar17 = iVar23 + -1;
        if (uVar8 < local_8) {
          local_8 = local_8 - uVar8;
          uVar14 = uVar8;
          do {
            puVar3 = (undefined1 *)(iVar17 + 1);
            iVar17 = iVar17 + 1;
            puVar24 = puVar24 + 1;
            uVar14 = uVar14 - 1;
            *puVar24 = *puVar3;
          } while (uVar14 != 0);
          goto LAB_00734c0a;
        }
      }
    }
    else {
      iVar17 = iVar17 + (uVar8 - uVar14);
      if (uVar14 < local_8) {
        local_8 = local_8 - uVar14;
        do {
          puVar3 = (undefined1 *)(iVar17 + 1);
          iVar17 = iVar17 + 1;
          puVar24 = puVar24 + 1;
          uVar14 = uVar14 - 1;
          *puVar24 = *puVar3;
        } while (uVar14 != 0);
        goto LAB_00734c0a;
      }
    }
    if (2 < local_8) {
      iVar19 = (local_8 - 3) / 3 + 1;
      do {
        puVar24[1] = *(undefined1 *)(iVar17 + 1);
        puVar24[2] = *(undefined1 *)(iVar17 + 2);
        puVar3 = (undefined1 *)(iVar17 + 3);
        iVar17 = iVar17 + 3;
        puVar24 = puVar24 + 3;
        *puVar24 = *puVar3;
        local_8 = local_8 - 3;
        iVar19 = iVar19 + -1;
      } while (iVar19 != 0);
    }
    if (local_8 == 0) goto LAB_00734c9e;
    puVar24 = puVar24 + 1;
    *puVar24 = *(undefined1 *)(iVar17 + 1);
    if (local_8 < 2) goto LAB_00734c9e;
    uVar13 = *(undefined1 *)(iVar17 + 2);
  }
  else {
    puVar3 = puVar24 + -uVar22;
    do {
      puVar25 = puVar24;
      puVar15 = puVar3;
      puVar25[1] = puVar15[1];
      puVar25[2] = puVar15[2];
      puVar24 = puVar25 + 3;
      *puVar24 = puVar15[3];
      local_8 = local_8 - 3;
      puVar3 = puVar15 + 3;
    } while (2 < local_8);
    if (local_8 == 0) goto LAB_00734c9e;
    puVar24 = puVar25 + 4;
    *puVar24 = puVar15[4];
    if (local_8 < 2) goto LAB_00734c9e;
    uVar13 = puVar15[5];
  }
  puVar24 = puVar24 + 1;
  *puVar24 = uVar13;
LAB_00734c9e:
  if ((pbVar4 <= pbVar18) || (puVar5 <= puVar24)) goto LAB_00734cfa;
  goto LAB_007349b0;
}


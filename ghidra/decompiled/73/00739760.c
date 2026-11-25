
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall Bz2_SendMtfValues(int param_1)

{
  byte *pbVar1;
  byte *pbVar2;
  short *psVar3;
  char cVar4;
  char cVar5;
  byte bVar6;
  char cVar7;
  byte *pbVar8;
  int iVar9;
  uint uVar10;
  uint uVar11;
  uint *puVar12;
  uint uVar13;
  int iVar14;
  uint uVar15;
  undefined4 *puVar16;
  byte bVar17;
  int iVar18;
  int iVar19;
  byte bVar20;
  int iVar21;
  int *piVar22;
  undefined4 *puVar23;
  int iVar24;
  uint uVar25;
  int iVar26;
  uint uVar27;
  int iVar28;
  uint uVar29;
  int iVar30;
  uint uVar31;
  int iVar32;
  uint uVar33;
  int iVar34;
  uint uVar35;
  int iVar36;
  uint uVar37;
  int iVar38;
  uint uVar39;
  int iVar40;
  uint uVar41;
  int iVar42;
  uint uVar43;
  int iVar44;
  uint uVar45;
  int iVar46;
  uint uVar47;
  int iVar48;
  uint uVar49;
  int iVar50;
  uint uVar51;
  int iVar52;
  uint uVar53;
  int iVar54;
  uint uVar55;
  int iVar56;
  uint uVar57;
  int iVar58;
  uint uVar59;
  int iVar60;
  uint uVar61;
  int iVar62;
  uint uVar63;
  int iVar64;
  uint uVar65;
  int iVar66;
  uint uVar67;
  int iVar68;
  uint uVar69;
  int iVar70;
  uint uVar71;
  int iVar72;
  uint uVar73;
  int iVar74;
  uint uVar75;
  int iVar76;
  uint uVar77;
  int iVar78;
  uint uVar79;
  int iVar80;
  uint uVar81;
  int iVar82;
  uint uVar83;
  int iVar84;
  uint uVar85;
  int iVar86;
  uint uVar87;
  int iVar88;
  uint uVar89;
  int iVar90;
  uint uVar91;
  int iVar92;
  uint uVar93;
  int iVar94;
  uint uVar95;
  int iVar96;
  uint uVar97;
  int iVar98;
  uint uVar99;
  int iVar100;
  uint uVar101;
  int iVar102;
  uint uVar103;
  int iVar104;
  uint uVar105;
  int iVar106;
  uint uVar107;
  int iVar108;
  uint uVar109;
  int iVar110;
  uint uVar111;
  int iVar112;
  uint uVar113;
  int iVar114;
  uint uVar115;
  int iVar116;
  uint uVar117;
  int iVar118;
  uint uVar119;
  int iVar120;
  undefined1 *puVar121;
  int iStack_58;
  int local_50;
  byte *pbStack_4c;
  int iStack_48;
  int iStack_44;
  uint uStack_40;
  undefined4 local_3c;
  undefined4 *local_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  int iStack_28;
  int aiStack_20 [7];
  
  iVar9 = *(int *)(param_1 + 0x28);
  if (2 < *(int *)(param_1 + 0x268)) {
    Crt_fprintf(&DAT_00875f78,s__d_in_block___d_after_MTF___1_2_c_008750a8,
                 *(undefined4 *)(param_1 + 0x44),*(undefined4 *)(param_1 + 0x274),
                 *(undefined4 *)(param_1 + 0x54));
  }
  iVar19 = *(int *)(param_1 + 0x54);
  local_34 = (undefined4 *)(param_1 + 0x9324);
  uVar13 = iVar19 + 2;
  local_3c = 6;
  do {
    if (0 < (int)uVar13) {
      puVar16 = local_34;
      for (uVar10 = uVar13 >> 2; uVar10 != 0; uVar10 = uVar10 - 1) {
        *puVar16 = 0xf0f0f0f;
        puVar16 = puVar16 + 1;
      }
      for (uVar10 = uVar13 & 3; uVar10 != 0; uVar10 = uVar10 - 1) {
        *(undefined1 *)puVar16 = 0xf;
        puVar16 = (undefined4 *)((int)puVar16 + 1);
      }
    }
    local_34 = (undefined4 *)((int)local_34 + 0x102);
    local_3c = local_3c + -1;
  } while (local_3c != 0);
  if (*(int *)(param_1 + 0x274) < 1) {
    BZ2_bz__AssertH__fail();
  }
  local_3c = *(uint *)(param_1 + 0x274);
  if ((int)local_3c < 200) {
    uVar10 = 2;
  }
  else if ((int)local_3c < 600) {
    uVar10 = 3;
  }
  else if ((int)local_3c < 0x4b0) {
    uVar10 = 4;
  }
  else {
    uVar10 = (0x95f < (int)local_3c) + 5;
  }
  iStack_58 = 0;
  if (uVar10 != 0) {
    pbStack_4c = (byte *)((uVar10 + 0x91) * 0x102 + param_1);
    uStack_40 = 0;
    uVar11 = uVar10;
    do {
      iVar18 = 0;
      iVar21 = iStack_58 + -1;
      iStack_48 = 0;
      if (0 < (int)local_3c / (int)uVar11) {
        iVar14 = param_1 + 0x278 + iVar21 * 4;
        do {
          iStack_48 = iVar18;
          if (iVar19 + 1 <= iVar21) break;
          iVar18 = iVar18 + *(int *)(iVar14 + 4);
          iVar14 = iVar14 + 4;
          iVar21 = iVar21 + 1;
          iStack_48 = iVar18;
        } while (iVar18 < (int)local_3c / (int)uVar11);
      }
      if (((iStack_58 < iVar21) && (uVar11 != uVar10)) && (uVar11 != 1)) {
        uVar15 = uStack_40 & 0x80000001;
        if ((int)uVar15 < 0) {
          uVar15 = (uVar15 - 1 | 0xfffffffe) + 1;
        }
        if (uVar15 == 1) {
          iStack_48 = iStack_48 - *(int *)(param_1 + 0x278 + iVar21 * 4);
          iVar21 = iVar21 + -1;
        }
      }
      if (2 < *(int *)(param_1 + 0x268)) {
        Crt_fprintf(&DAT_00875f78,s_initial_group__d____d_____d___ha_00875068,uVar11,iStack_58,
                     iVar21,iStack_48,
                     ((double)iStack_48 * _DAT_00816170) / (double)*(int *)(param_1 + 0x274));
      }
      iVar18 = 0;
      if (0 < (int)uVar13) {
        do {
          if ((iVar18 < iStack_58) || (iVar21 < iVar18)) {
            *(undefined1 *)((int)pbStack_4c + iVar18) = 0xf;
          }
          else {
            *(undefined1 *)((int)pbStack_4c + iVar18) = 0;
          }
          iVar18 = iVar18 + 1;
        } while (iVar18 < (int)uVar13);
      }
      pbStack_4c = (byte *)((int)pbStack_4c + -0x102);
      uVar11 = uVar11 - 1;
      uStack_40 = uStack_40 + 1;
      iStack_58 = iVar21 + 1;
      local_3c = local_3c - iStack_48;
    } while (0 < (int)uVar11);
  }
  local_34 = (undefined4 *)0x0;
  do {
    if (uVar10 != 0) {
      piVar22 = aiStack_20;
      for (uVar11 = uVar10; uVar11 != 0; uVar11 = uVar11 - 1) {
        *piVar22 = 0;
        piVar22 = piVar22 + 1;
      }
      puVar16 = (undefined4 *)(param_1 + 0xb160);
      local_3c = uVar10;
      do {
        uVar11 = uVar13;
        puVar23 = puVar16;
        if (0 < (int)uVar13) {
          for (; uVar11 != 0; uVar11 = uVar11 - 1) {
            *puVar23 = 0;
            puVar23 = puVar23 + 1;
          }
        }
        puVar16 = puVar16 + 0x102;
        local_3c = local_3c - 1;
      } while (local_3c != 0);
      local_3c = 0;
    }
    if ((uVar10 == 6) && (0 < (int)uVar13)) {
      pbVar8 = (byte *)(param_1 + 0x9324);
      puVar12 = (uint *)(param_1 + 0xc994);
      do {
        puVar12[-1] = (uint)pbVar8[0x102] << 0x10 | (uint)*pbVar8;
        *puVar12 = (uint)pbVar8[0x306] << 0x10 | (uint)pbVar8[0x204];
        pbVar1 = pbVar8 + 0x50a;
        pbVar2 = pbVar8 + 0x408;
        pbVar8 = pbVar8 + 1;
        puVar12[1] = (uint)*pbVar1 << 0x10 | (uint)*pbVar2;
        puVar12 = puVar12 + 4;
      } while ((int)(pbVar8 + (-0x9324 - param_1)) < (int)uVar13);
    }
    iVar19 = 0;
    iStack_48 = 0;
    iStack_44 = 0;
    while (iVar21 = *(int *)(param_1 + 0x274), iVar19 < iVar21) {
      iVar18 = iVar19 + 0x31;
      iVar14 = iVar18;
      if (iVar21 <= iVar18) {
        iVar14 = iVar21 + -1;
      }
      if (uVar10 != 0) {
        puVar16 = &uStack_30;
        for (uVar11 = uVar10 >> 1; uVar11 != 0; uVar11 = uVar11 - 1) {
          *puVar16 = 0;
          puVar16 = puVar16 + 1;
        }
        for (uVar11 = (uint)((uVar10 & 1) != 0); uVar11 != 0; uVar11 = uVar11 - 1) {
          *(undefined2 *)puVar16 = 0;
          puVar16 = (undefined4 *)((int)puVar16 + 2);
        }
      }
      iVar21 = iVar19;
      if ((uVar10 == 6) && (iVar14 - iVar19 == 0x31)) {
        uVar11 = (uint)*(ushort *)(iVar9 + iVar19 * 2);
        uVar15 = (uint)*(ushort *)(iVar9 + 2 + iVar19 * 2);
        iVar24 = uVar15 * 0x10 + param_1;
        iVar21 = uVar11 * 0x10 + param_1;
        uVar25 = (uint)*(ushort *)(iVar9 + 4 + iVar19 * 2);
        iVar26 = uVar25 * 0x10;
        uVar27 = (uint)*(ushort *)(iVar9 + 6 + iVar19 * 2);
        iVar28 = uVar27 * 0x10;
        uVar29 = (uint)*(ushort *)(iVar9 + 8 + iVar19 * 2);
        iVar30 = uVar29 * 0x10;
        uVar31 = (uint)*(ushort *)(iVar9 + 10 + iVar19 * 2);
        iVar32 = uVar31 * 0x10;
        uVar33 = (uint)*(ushort *)(iVar9 + 0xc + iVar19 * 2);
        iVar34 = uVar33 * 0x10;
        uVar35 = (uint)*(ushort *)(iVar9 + 0xe + iVar19 * 2);
        iVar36 = uVar35 * 0x10;
        uVar37 = (uint)*(ushort *)(iVar9 + 0x10 + iVar19 * 2);
        iVar38 = uVar37 * 0x10;
        uVar39 = (uint)*(ushort *)(iVar9 + 0x12 + iVar19 * 2);
        iVar40 = uVar39 * 0x10;
        uVar41 = (uint)*(ushort *)(iVar9 + 0x14 + iVar19 * 2);
        iVar42 = uVar41 * 0x10;
        uVar43 = (uint)*(ushort *)(iVar9 + 0x16 + iVar19 * 2);
        iVar44 = uVar43 * 0x10;
        uVar45 = (uint)*(ushort *)(iVar9 + 0x18 + iVar19 * 2);
        iVar46 = uVar45 * 0x10;
        uVar47 = (uint)*(ushort *)(iVar9 + 0x1a + iVar19 * 2);
        iVar48 = uVar47 * 0x10;
        uVar49 = (uint)*(ushort *)(iVar9 + 0x1c + iVar19 * 2);
        iVar50 = uVar49 * 0x10;
        uVar51 = (uint)*(ushort *)(iVar9 + 0x1e + iVar19 * 2);
        iVar52 = uVar51 * 0x10;
        uVar53 = (uint)*(ushort *)(iVar9 + 0x20 + iVar19 * 2);
        iVar54 = uVar53 * 0x10;
        uVar55 = (uint)*(ushort *)(iVar9 + 0x22 + iVar19 * 2);
        iVar56 = uVar55 * 0x10;
        uVar57 = (uint)*(ushort *)(iVar9 + 0x24 + iVar19 * 2);
        iVar58 = uVar57 * 0x10;
        uVar59 = (uint)*(ushort *)(iVar9 + 0x26 + iVar19 * 2);
        iVar60 = uVar59 * 0x10;
        uVar61 = (uint)*(ushort *)(iVar9 + 0x28 + iVar19 * 2);
        iVar62 = uVar61 * 0x10;
        uVar63 = (uint)*(ushort *)(iVar9 + 0x2a + iVar19 * 2);
        iVar64 = uVar63 * 0x10;
        uVar65 = (uint)*(ushort *)(iVar9 + 0x2c + iVar19 * 2);
        iVar66 = uVar65 * 0x10;
        uVar67 = (uint)*(ushort *)(iVar9 + 0x2e + iVar19 * 2);
        iVar68 = uVar67 * 0x10;
        uVar69 = (uint)*(ushort *)(iVar9 + 0x30 + iVar19 * 2);
        iVar70 = uVar69 * 0x10;
        uVar71 = (uint)*(ushort *)(iVar9 + 0x32 + iVar19 * 2);
        iVar72 = uVar71 * 0x10;
        uVar73 = (uint)*(ushort *)(iVar9 + 0x34 + iVar19 * 2);
        iVar74 = uVar73 * 0x10;
        uVar75 = (uint)*(ushort *)(iVar9 + 0x36 + iVar19 * 2);
        iVar76 = uVar75 * 0x10;
        uVar77 = (uint)*(ushort *)(iVar9 + 0x38 + iVar19 * 2);
        iVar78 = uVar77 * 0x10;
        uVar79 = (uint)*(ushort *)(iVar9 + 0x3a + iVar19 * 2);
        iVar80 = uVar79 * 0x10;
        uVar81 = (uint)*(ushort *)(iVar9 + 0x3c + iVar19 * 2);
        iVar82 = uVar81 * 0x10;
        uVar83 = (uint)*(ushort *)(iVar9 + 0x3e + iVar19 * 2);
        iVar84 = uVar83 * 0x10;
        uVar85 = (uint)*(ushort *)(iVar9 + 0x40 + iVar19 * 2);
        iVar86 = uVar85 * 0x10;
        uVar87 = (uint)*(ushort *)(iVar9 + 0x42 + iVar19 * 2);
        iVar88 = uVar87 * 0x10;
        uVar89 = (uint)*(ushort *)(iVar9 + 0x44 + iVar19 * 2);
        iVar90 = uVar89 * 0x10;
        uVar91 = (uint)*(ushort *)(iVar9 + 0x46 + iVar19 * 2);
        iVar92 = uVar91 * 0x10;
        uVar93 = (uint)*(ushort *)(iVar9 + 0x48 + iVar19 * 2);
        iVar94 = uVar93 * 0x10;
        uVar95 = (uint)*(ushort *)(iVar9 + 0x4a + iVar19 * 2);
        iVar96 = uVar95 * 0x10;
        uVar97 = (uint)*(ushort *)(iVar9 + 0x4c + iVar19 * 2);
        iVar98 = uVar97 * 0x10;
        uVar99 = (uint)*(ushort *)(iVar9 + 0x4e + iVar19 * 2);
        iVar100 = uVar99 * 0x10;
        uVar101 = (uint)*(ushort *)(iVar9 + 0x50 + iVar19 * 2);
        iVar102 = uVar101 * 0x10;
        uVar103 = (uint)*(ushort *)(iVar9 + 0x52 + iVar19 * 2);
        iVar104 = uVar103 * 0x10;
        uVar105 = (uint)*(ushort *)(iVar9 + 0x54 + iVar19 * 2);
        iVar106 = uVar105 * 0x10;
        uVar107 = (uint)*(ushort *)(iVar9 + 0x56 + iVar19 * 2);
        iVar108 = uVar107 * 0x10;
        uVar109 = (uint)*(ushort *)(iVar9 + 0x58 + iVar19 * 2);
        iVar110 = uVar109 * 0x10;
        uVar111 = (uint)*(ushort *)(iVar9 + 0x5a + iVar19 * 2);
        iVar112 = uVar111 * 0x10;
        uVar113 = (uint)*(ushort *)(iVar9 + 0x5c + iVar19 * 2);
        iVar114 = uVar113 * 0x10;
        uVar115 = (uint)*(ushort *)(iVar9 + 0x5e + iVar19 * 2);
        iVar116 = uVar115 * 0x10;
        uVar117 = (uint)*(ushort *)(iVar9 + 0x60 + iVar19 * 2);
        iVar118 = uVar117 * 0x10 + param_1;
        uVar119 = (uint)*(ushort *)(iVar9 + iVar18 * 2);
        uStack_30 = *(int *)((uVar11 + 0xc99) * 0x10 + param_1) +
                    *(int *)((uVar15 + 0xc99) * 0x10 + param_1) +
                    *(int *)((uVar25 + 0xc99) * 0x10 + param_1) +
                    *(int *)((uVar27 + 0xc99) * 0x10 + param_1) +
                    *(int *)((uVar29 + 0xc99) * 0x10 + param_1) +
                    *(int *)((uVar31 + 0xc99) * 0x10 + param_1) +
                    *(int *)((uVar33 + 0xc99) * 0x10 + param_1) +
                    *(int *)((uVar35 + 0xc99) * 0x10 + param_1) +
                    *(int *)((uVar37 + 0xc99) * 0x10 + param_1) +
                    *(int *)((uVar39 + 0xc99) * 0x10 + param_1) +
                    *(int *)((uVar41 + 0xc99) * 0x10 + param_1) +
                    *(int *)((uVar43 + 0xc99) * 0x10 + param_1) +
                    *(int *)((uVar45 + 0xc99) * 0x10 + param_1) +
                    *(int *)((uVar47 + 0xc99) * 0x10 + param_1) +
                    *(int *)((uVar49 + 0xc99) * 0x10 + param_1) +
                    *(int *)((uVar51 + 0xc99) * 0x10 + param_1) +
                    *(int *)((uVar53 + 0xc99) * 0x10 + param_1) +
                    *(int *)((uVar55 + 0xc99) * 0x10 + param_1) +
                    *(int *)((uVar57 + 0xc99) * 0x10 + param_1) +
                    *(int *)((uVar59 + 0xc99) * 0x10 + param_1) +
                    *(int *)((uVar61 + 0xc99) * 0x10 + param_1) +
                    *(int *)((uVar63 + 0xc99) * 0x10 + param_1) +
                    *(int *)((uVar65 + 0xc99) * 0x10 + param_1) +
                    *(int *)((uVar67 + 0xc99) * 0x10 + param_1) +
                    *(int *)((uVar69 + 0xc99) * 0x10 + param_1) +
                    *(int *)((uVar71 + 0xc99) * 0x10 + param_1) +
                    *(int *)((uVar73 + 0xc99) * 0x10 + param_1) +
                    *(int *)((uVar75 + 0xc99) * 0x10 + param_1) +
                    *(int *)((uVar77 + 0xc99) * 0x10 + param_1) +
                    *(int *)((uVar79 + 0xc99) * 0x10 + param_1) +
                    *(int *)((uVar81 + 0xc99) * 0x10 + param_1) +
                    *(int *)((uVar83 + 0xc99) * 0x10 + param_1) +
                    *(int *)((uVar85 + 0xc99) * 0x10 + param_1) +
                    *(int *)((uVar87 + 0xc99) * 0x10 + param_1) +
                    *(int *)((uVar89 + 0xc99) * 0x10 + param_1) +
                    *(int *)((uVar91 + 0xc99) * 0x10 + param_1) +
                    *(int *)((uVar93 + 0xc99) * 0x10 + param_1) +
                    *(int *)((uVar95 + 0xc99) * 0x10 + param_1) +
                    *(int *)((uVar97 + 0xc99) * 0x10 + param_1) +
                    *(int *)((uVar99 + 0xc99) * 0x10 + param_1) +
                    *(int *)((uVar101 + 0xc99) * 0x10 + param_1) +
                    *(int *)((uVar103 + 0xc99) * 0x10 + param_1) +
                    *(int *)((uVar105 + 0xc99) * 0x10 + param_1) +
                    *(int *)((uVar107 + 0xc99) * 0x10 + param_1) +
                    *(int *)((uVar109 + 0xc99) * 0x10 + param_1) +
                    *(int *)((uVar111 + 0xc99) * 0x10 + param_1) +
                    *(int *)((uVar113 + 0xc99) * 0x10 + param_1) +
                    *(int *)((uVar115 + 0xc99) * 0x10 + param_1) +
                    *(int *)((uVar117 + 0xc99) * 0x10 + param_1) +
                    *(int *)((uVar119 + 0xc99) * 0x10 + param_1);
        iVar120 = uVar119 * 0x10;
        uStack_2c = *(int *)(iVar21 + 0xc994) + *(int *)(iVar24 + 0xc994) +
                    *(int *)(iVar26 + 0xc994 + param_1) + *(int *)(iVar28 + 0xc994 + param_1) +
                    *(int *)(iVar30 + 0xc994 + param_1) + *(int *)(iVar32 + 0xc994 + param_1) +
                    *(int *)(iVar34 + 0xc994 + param_1) + *(int *)(iVar36 + 0xc994 + param_1) +
                    *(int *)(iVar38 + 0xc994 + param_1) + *(int *)(iVar40 + 0xc994 + param_1) +
                    *(int *)(iVar42 + 0xc994 + param_1) + *(int *)(iVar44 + 0xc994 + param_1) +
                    *(int *)(iVar46 + 0xc994 + param_1) + *(int *)(iVar48 + 0xc994 + param_1) +
                    *(int *)(iVar50 + 0xc994 + param_1) + *(int *)(iVar52 + 0xc994 + param_1) +
                    *(int *)(iVar54 + 0xc994 + param_1) + *(int *)(iVar56 + 0xc994 + param_1) +
                    *(int *)(iVar58 + 0xc994 + param_1) + *(int *)(iVar60 + 0xc994 + param_1) +
                    *(int *)(iVar62 + 0xc994 + param_1) + *(int *)(iVar64 + 0xc994 + param_1) +
                    *(int *)(iVar66 + 0xc994 + param_1) + *(int *)(iVar68 + 0xc994 + param_1) +
                    *(int *)(iVar70 + 0xc994 + param_1) + *(int *)(iVar72 + 0xc994 + param_1) +
                    *(int *)(iVar74 + 0xc994 + param_1) + *(int *)(iVar76 + 0xc994 + param_1) +
                    *(int *)(iVar78 + 0xc994 + param_1) + *(int *)(iVar80 + 0xc994 + param_1) +
                    *(int *)(iVar82 + 0xc994 + param_1) + *(int *)(iVar84 + 0xc994 + param_1) +
                    *(int *)(iVar86 + 0xc994 + param_1) + *(int *)(iVar88 + 0xc994 + param_1) +
                    *(int *)(iVar90 + 0xc994 + param_1) + *(int *)(iVar92 + 0xc994 + param_1) +
                    *(int *)(iVar94 + 0xc994 + param_1) + *(int *)(iVar96 + 0xc994 + param_1) +
                    *(int *)(iVar98 + 0xc994 + param_1) + *(int *)(iVar100 + 0xc994 + param_1) +
                    *(int *)(iVar102 + 0xc994 + param_1) + *(int *)(iVar104 + 0xc994 + param_1) +
                    *(int *)(iVar106 + 0xc994 + param_1) + *(int *)(iVar108 + 0xc994 + param_1) +
                    *(int *)(iVar110 + 0xc994 + param_1) + *(int *)(iVar112 + 0xc994 + param_1) +
                    *(int *)(iVar114 + 0xc994 + param_1) + *(int *)(iVar116 + 0xc994 + param_1) +
                    *(int *)(iVar118 + 0xc994) + *(int *)(iVar120 + 0xc994 + param_1);
        iStack_28 = *(int *)(iVar21 + 0xc998) + *(int *)(iVar24 + 0xc998) +
                    *(int *)(iVar26 + 0xc998 + param_1) + *(int *)(iVar28 + 0xc998 + param_1) +
                    *(int *)(iVar30 + 0xc998 + param_1) + *(int *)(iVar32 + 0xc998 + param_1) +
                    *(int *)(iVar34 + 0xc998 + param_1) + *(int *)(iVar36 + 0xc998 + param_1) +
                    *(int *)(iVar38 + 0xc998 + param_1) + *(int *)(iVar40 + 0xc998 + param_1) +
                    *(int *)(iVar42 + 0xc998 + param_1) + *(int *)(iVar44 + 0xc998 + param_1) +
                    *(int *)(iVar46 + 0xc998 + param_1) + *(int *)(iVar48 + 0xc998 + param_1) +
                    *(int *)(iVar50 + 0xc998 + param_1) + *(int *)(iVar52 + 0xc998 + param_1) +
                    *(int *)(iVar54 + 0xc998 + param_1) + *(int *)(iVar56 + 0xc998 + param_1) +
                    *(int *)(iVar58 + 0xc998 + param_1) + *(int *)(iVar60 + 0xc998 + param_1) +
                    *(int *)(iVar62 + 0xc998 + param_1) + *(int *)(iVar64 + 0xc998 + param_1) +
                    *(int *)(iVar66 + 0xc998 + param_1) + *(int *)(iVar68 + 0xc998 + param_1) +
                    *(int *)(iVar70 + 0xc998 + param_1) + *(int *)(iVar72 + 0xc998 + param_1) +
                    *(int *)(iVar74 + 0xc998 + param_1) + *(int *)(iVar76 + 0xc998 + param_1) +
                    *(int *)(iVar78 + 0xc998 + param_1) + *(int *)(iVar80 + 0xc998 + param_1) +
                    *(int *)(iVar82 + 0xc998 + param_1) + *(int *)(iVar84 + 0xc998 + param_1) +
                    *(int *)(iVar86 + 0xc998 + param_1) + *(int *)(iVar88 + 0xc998 + param_1) +
                    *(int *)(iVar90 + 0xc998 + param_1) + *(int *)(iVar92 + 0xc998 + param_1) +
                    *(int *)(iVar94 + 0xc998 + param_1) + *(int *)(iVar96 + 0xc998 + param_1) +
                    *(int *)(iVar98 + 0xc998 + param_1) + *(int *)(iVar100 + 0xc998 + param_1) +
                    *(int *)(iVar102 + 0xc998 + param_1) + *(int *)(iVar104 + 0xc998 + param_1) +
                    *(int *)(iVar106 + 0xc998 + param_1) + *(int *)(iVar108 + 0xc998 + param_1) +
                    *(int *)(iVar110 + 0xc998 + param_1) + *(int *)(iVar112 + 0xc998 + param_1) +
                    *(int *)(iVar114 + 0xc998 + param_1) + *(int *)(iVar116 + 0xc998 + param_1) +
                    *(int *)(iVar118 + 0xc998) + *(int *)(iVar120 + 0xc998 + param_1);
      }
      else {
        for (; iVar21 <= iVar14; iVar21 = iVar21 + 1) {
          iVar24 = 0;
          if (uVar10 != 0) {
            pbVar8 = (byte *)(*(ushort *)(iVar9 + iVar21 * 2) + 0x9324 + param_1);
            do {
              psVar3 = (short *)((int)&uStack_30 + iVar24 * 2);
              *psVar3 = *psVar3 + (ushort)*pbVar8;
              iVar24 = iVar24 + 1;
              pbVar8 = pbVar8 + 0x102;
            } while (iVar24 < (int)uVar10);
          }
        }
      }
      iVar21 = -1;
      iVar24 = 0;
      local_3c = 999999999;
      if (uVar10 != 0) {
        do {
          uVar11 = (uint)*(ushort *)((int)&uStack_30 + iVar24 * 2);
          if (uVar11 < local_3c) {
            iVar21 = iVar24;
            local_3c = uVar11;
          }
          iVar24 = iVar24 + 1;
        } while (iVar24 < (int)uVar10);
      }
      iStack_44 = iStack_44 + local_3c;
      aiStack_20[iVar21] = aiStack_20[iVar21] + 1;
      *(char *)(iStack_48 + 0x680 + param_1) = (char)iVar21;
      iStack_48 = iStack_48 + 1;
      if ((uVar10 == 6) && (iVar14 - iVar19 == 0x31)) {
        iVar21 = (iVar21 + 0x2c) * 0x102;
        piVar22 = (int *)(param_1 + ((uint)*(ushort *)(iVar9 + iVar19 * 2) + iVar21) * 4);
        *piVar22 = *piVar22 + 1;
        piVar22 = (int *)(param_1 + ((uint)*(ushort *)(iVar9 + 2 + iVar19 * 2) + iVar21) * 4);
        *piVar22 = *piVar22 + 1;
        piVar22 = (int *)(param_1 + ((uint)*(ushort *)(iVar9 + 4 + iVar19 * 2) + iVar21) * 4);
        *piVar22 = *piVar22 + 1;
        piVar22 = (int *)(param_1 + ((uint)*(ushort *)(iVar9 + 6 + iVar19 * 2) + iVar21) * 4);
        *piVar22 = *piVar22 + 1;
        piVar22 = (int *)(param_1 + ((uint)*(ushort *)(iVar9 + 8 + iVar19 * 2) + iVar21) * 4);
        *piVar22 = *piVar22 + 1;
        piVar22 = (int *)(param_1 + ((uint)*(ushort *)(iVar9 + 10 + iVar19 * 2) + iVar21) * 4);
        *piVar22 = *piVar22 + 1;
        piVar22 = (int *)(param_1 + ((uint)*(ushort *)(iVar9 + 0xc + iVar19 * 2) + iVar21) * 4);
        *piVar22 = *piVar22 + 1;
        piVar22 = (int *)(param_1 + ((uint)*(ushort *)(iVar9 + 0xe + iVar19 * 2) + iVar21) * 4);
        *piVar22 = *piVar22 + 1;
        piVar22 = (int *)(param_1 + ((uint)*(ushort *)(iVar9 + 0x10 + iVar19 * 2) + iVar21) * 4);
        *piVar22 = *piVar22 + 1;
        piVar22 = (int *)(param_1 + ((uint)*(ushort *)(iVar9 + 0x12 + iVar19 * 2) + iVar21) * 4);
        *piVar22 = *piVar22 + 1;
        piVar22 = (int *)(param_1 + ((uint)*(ushort *)(iVar9 + 0x14 + iVar19 * 2) + iVar21) * 4);
        *piVar22 = *piVar22 + 1;
        piVar22 = (int *)(param_1 + ((uint)*(ushort *)(iVar9 + 0x16 + iVar19 * 2) + iVar21) * 4);
        *piVar22 = *piVar22 + 1;
        piVar22 = (int *)(param_1 + ((uint)*(ushort *)(iVar9 + 0x18 + iVar19 * 2) + iVar21) * 4);
        *piVar22 = *piVar22 + 1;
        piVar22 = (int *)(param_1 + ((uint)*(ushort *)(iVar9 + 0x1a + iVar19 * 2) + iVar21) * 4);
        *piVar22 = *piVar22 + 1;
        piVar22 = (int *)(param_1 + ((uint)*(ushort *)(iVar9 + 0x1c + iVar19 * 2) + iVar21) * 4);
        *piVar22 = *piVar22 + 1;
        piVar22 = (int *)(param_1 + ((uint)*(ushort *)(iVar9 + 0x1e + iVar19 * 2) + iVar21) * 4);
        *piVar22 = *piVar22 + 1;
        piVar22 = (int *)(param_1 + ((uint)*(ushort *)(iVar9 + 0x20 + iVar19 * 2) + iVar21) * 4);
        *piVar22 = *piVar22 + 1;
        piVar22 = (int *)(param_1 + ((uint)*(ushort *)(iVar9 + 0x22 + iVar19 * 2) + iVar21) * 4);
        *piVar22 = *piVar22 + 1;
        piVar22 = (int *)(param_1 + ((uint)*(ushort *)(iVar9 + 0x24 + iVar19 * 2) + iVar21) * 4);
        *piVar22 = *piVar22 + 1;
        piVar22 = (int *)(param_1 + ((uint)*(ushort *)(iVar9 + 0x26 + iVar19 * 2) + iVar21) * 4);
        *piVar22 = *piVar22 + 1;
        piVar22 = (int *)(param_1 + ((uint)*(ushort *)(iVar9 + 0x28 + iVar19 * 2) + iVar21) * 4);
        *piVar22 = *piVar22 + 1;
        piVar22 = (int *)(param_1 + ((uint)*(ushort *)(iVar9 + 0x2a + iVar19 * 2) + iVar21) * 4);
        *piVar22 = *piVar22 + 1;
        piVar22 = (int *)(param_1 + ((uint)*(ushort *)(iVar9 + 0x2c + iVar19 * 2) + iVar21) * 4);
        *piVar22 = *piVar22 + 1;
        piVar22 = (int *)(param_1 + ((uint)*(ushort *)(iVar9 + 0x2e + iVar19 * 2) + iVar21) * 4);
        *piVar22 = *piVar22 + 1;
        piVar22 = (int *)(param_1 + ((uint)*(ushort *)(iVar9 + 0x30 + iVar19 * 2) + iVar21) * 4);
        *piVar22 = *piVar22 + 1;
        piVar22 = (int *)(param_1 + ((uint)*(ushort *)(iVar9 + 0x32 + iVar19 * 2) + iVar21) * 4);
        *piVar22 = *piVar22 + 1;
        piVar22 = (int *)(param_1 + ((uint)*(ushort *)(iVar9 + 0x34 + iVar19 * 2) + iVar21) * 4);
        *piVar22 = *piVar22 + 1;
        piVar22 = (int *)(param_1 + ((uint)*(ushort *)(iVar9 + 0x36 + iVar19 * 2) + iVar21) * 4);
        *piVar22 = *piVar22 + 1;
        piVar22 = (int *)(param_1 + ((uint)*(ushort *)(iVar9 + 0x38 + iVar19 * 2) + iVar21) * 4);
        *piVar22 = *piVar22 + 1;
        piVar22 = (int *)(param_1 + ((uint)*(ushort *)(iVar9 + 0x3a + iVar19 * 2) + iVar21) * 4);
        *piVar22 = *piVar22 + 1;
        piVar22 = (int *)(param_1 + ((uint)*(ushort *)(iVar9 + 0x3c + iVar19 * 2) + iVar21) * 4);
        *piVar22 = *piVar22 + 1;
        piVar22 = (int *)(param_1 + ((uint)*(ushort *)(iVar9 + 0x3e + iVar19 * 2) + iVar21) * 4);
        *piVar22 = *piVar22 + 1;
        piVar22 = (int *)(param_1 + ((uint)*(ushort *)(iVar9 + 0x40 + iVar19 * 2) + iVar21) * 4);
        *piVar22 = *piVar22 + 1;
        piVar22 = (int *)(param_1 + ((uint)*(ushort *)(iVar9 + 0x42 + iVar19 * 2) + iVar21) * 4);
        *piVar22 = *piVar22 + 1;
        piVar22 = (int *)(param_1 + ((uint)*(ushort *)(iVar9 + 0x44 + iVar19 * 2) + iVar21) * 4);
        *piVar22 = *piVar22 + 1;
        piVar22 = (int *)(param_1 + ((uint)*(ushort *)(iVar9 + 0x46 + iVar19 * 2) + iVar21) * 4);
        *piVar22 = *piVar22 + 1;
        piVar22 = (int *)(param_1 + ((uint)*(ushort *)(iVar9 + 0x48 + iVar19 * 2) + iVar21) * 4);
        *piVar22 = *piVar22 + 1;
        piVar22 = (int *)(param_1 + ((uint)*(ushort *)(iVar9 + 0x4a + iVar19 * 2) + iVar21) * 4);
        *piVar22 = *piVar22 + 1;
        piVar22 = (int *)(param_1 + ((uint)*(ushort *)(iVar9 + 0x4c + iVar19 * 2) + iVar21) * 4);
        *piVar22 = *piVar22 + 1;
        piVar22 = (int *)(param_1 + ((uint)*(ushort *)(iVar9 + 0x4e + iVar19 * 2) + iVar21) * 4);
        *piVar22 = *piVar22 + 1;
        piVar22 = (int *)(param_1 + ((uint)*(ushort *)(iVar9 + 0x50 + iVar19 * 2) + iVar21) * 4);
        *piVar22 = *piVar22 + 1;
        piVar22 = (int *)(param_1 + ((uint)*(ushort *)(iVar9 + 0x52 + iVar19 * 2) + iVar21) * 4);
        *piVar22 = *piVar22 + 1;
        piVar22 = (int *)(param_1 + ((uint)*(ushort *)(iVar9 + 0x54 + iVar19 * 2) + iVar21) * 4);
        *piVar22 = *piVar22 + 1;
        piVar22 = (int *)(param_1 + ((uint)*(ushort *)(iVar9 + 0x56 + iVar19 * 2) + iVar21) * 4);
        *piVar22 = *piVar22 + 1;
        piVar22 = (int *)(param_1 + ((uint)*(ushort *)(iVar9 + 0x58 + iVar19 * 2) + iVar21) * 4);
        *piVar22 = *piVar22 + 1;
        piVar22 = (int *)(param_1 + ((uint)*(ushort *)(iVar9 + 0x5a + iVar19 * 2) + iVar21) * 4);
        *piVar22 = *piVar22 + 1;
        piVar22 = (int *)(param_1 + ((uint)*(ushort *)(iVar9 + 0x5c + iVar19 * 2) + iVar21) * 4);
        *piVar22 = *piVar22 + 1;
        piVar22 = (int *)(param_1 + ((uint)*(ushort *)(iVar9 + 0x5e + iVar19 * 2) + iVar21) * 4);
        *piVar22 = *piVar22 + 1;
        iVar19 = (uint)*(ushort *)(iVar9 + 0x60 + iVar19 * 2) + iVar21;
        *(int *)(param_1 + iVar19 * 4) = *(int *)(param_1 + iVar19 * 4) + 1;
        iVar21 = (uint)*(ushort *)(iVar9 + iVar18 * 2) + iVar21;
        *(int *)(param_1 + iVar21 * 4) = *(int *)(param_1 + iVar21 * 4) + 1;
        iVar19 = iVar14 + 1;
      }
      else {
        if (iVar19 <= iVar14) {
          do {
            iVar18 = (uint)*(ushort *)(iVar9 + iVar19 * 2) + (iVar21 + 0x2c) * 0x102;
            iVar19 = iVar19 + 1;
            *(int *)(param_1 + iVar18 * 4) = *(int *)(param_1 + iVar18 * 4) + 1;
          } while (iVar19 <= iVar14);
        }
        iVar19 = iVar14 + 1;
      }
    }
    uVar15 = uVar10;
    uVar11 = local_3c;
    if (2 < *(int *)(param_1 + 0x268)) {
      Crt_fprintf(&DAT_00875f78,s_pass__d__size_is__d__grp_uses_ar_0087503c,(int)local_34 + 1,
                   (int)(iStack_44 + (iStack_44 >> 0x1f & 7U)) >> 3);
      iVar19 = 0;
      if (uVar10 != 0) {
        do {
          Crt_fprintf(&DAT_00875f78,&DAT_00875038);
          iVar19 = iVar19 + 1;
        } while (iVar19 < (int)uVar10);
      }
      Crt_fprintf();
      uVar11 = local_3c;
    }
    while (local_3c = uVar15, local_3c != 0) {
      Bz2_HuffmanHeapCodeLengths(uVar13,0x14);
      uVar11 = local_3c - 1;
      uVar15 = local_3c - 1;
    }
    local_34 = (undefined4 *)((int)local_34 + 1);
    local_3c = uVar11;
  } while ((int)local_34 < 4);
  if (7 < uVar10) {
    BZ2_bz__AssertH__fail();
  }
  if ((0x7fff < iStack_48) || (0x4652 < iStack_48)) {
    BZ2_bz__AssertH__fail();
  }
  iVar9 = 0;
  if (uVar10 != 0) {
    do {
      *(char *)((int)&local_3c + iVar9) = (char)iVar9;
      iVar9 = iVar9 + 1;
    } while (iVar9 < (int)uVar10);
  }
  if (0 < iStack_48) {
    puVar121 = (undefined1 *)(param_1 + 0x4cd2);
    cVar7 = (char)local_3c;
    do {
      cVar4 = puVar121[-0x4652];
      local_34 = (undefined4 *)0x0;
      iVar9 = 0;
      while (cVar4 != cVar7) {
        cVar5 = *(char *)((int)&local_3c + iVar9 + 1);
        *(char *)((int)&local_3c + iVar9 + 1) = cVar7;
        iVar9 = iVar9 + 1;
        cVar7 = cVar5;
      }
      *puVar121 = (char)iVar9;
      puVar121 = puVar121 + 1;
      local_3c = CONCAT31(local_3c._1_3_,cVar7);
    } while ((int)(puVar121 + (-0x4cd2 - param_1)) < iStack_48);
  }
  if (uVar10 != 0) {
    local_34 = (undefined4 *)(param_1 + 0x9930);
    iStack_44 = param_1 + 0x9324;
    local_3c = uVar10;
    do {
      bVar20 = 0;
      iVar9 = 0;
      bVar17 = 0x20;
      if (0 < (int)uVar13) {
        do {
          bVar6 = *(byte *)(iStack_44 + iVar9);
          if (bVar20 < bVar6) {
            bVar20 = bVar6;
          }
          if (bVar6 < bVar17) {
            bVar17 = bVar6;
          }
          iVar9 = iVar9 + 1;
        } while (iVar9 < (int)uVar13);
        if (0x14 < bVar20) {
          BZ2_bz__AssertH__fail();
        }
        if (bVar17 == 0) {
          BZ2_bz__AssertH__fail();
        }
      }
      Bz2_HbAssignCodes(bVar17,bVar20,uVar13);
      iStack_44 = iStack_44 + 0x102;
      local_3c = local_3c - 1;
      local_34 = (undefined4 *)((int)local_34 + 0x408);
    } while (local_3c != 0);
  }
  iVar9 = param_1 + 0x58;
  iVar19 = 0;
  do {
    *(undefined1 *)((int)&uStack_30 + iVar19) = 0;
    iVar21 = 0;
    do {
      if (*(char *)(iVar9 + iVar21) != '\0') {
        *(undefined1 *)((int)&uStack_30 + iVar19) = 1;
      }
      iVar21 = iVar21 + 1;
    } while (iVar21 < 0x10);
    iVar19 = iVar19 + 1;
    iVar9 = iVar9 + 0x10;
  } while (iVar19 < 0x10);
  iVar9 = *(int *)(param_1 + 0x4c);
  iVar19 = 0;
  do {
    Bz2_BsWriteBits();
    iVar19 = iVar19 + 1;
  } while (iVar19 < 0x10);
  iStack_58 = 0;
  do {
    if (*(char *)((int)&uStack_30 + iStack_58) != '\0') {
      iVar19 = 0;
      do {
        Bz2_BsWriteBits();
        iVar19 = iVar19 + 1;
      } while (iVar19 < 0x10);
    }
    iStack_58 = iStack_58 + 1;
  } while (iStack_58 < 0x10);
  if (2 < *(int *)(param_1 + 0x268)) {
    Crt_fprintf(&DAT_00875f78,s_bytes__mapping__d__0087501c,*(int *)(param_1 + 0x4c) - iVar9);
  }
  iVar9 = *(int *)(param_1 + 0x4c);
  Bz2_BsWriteBits();
  Bz2_BsWriteBits();
  if (0 < iStack_48) {
    local_34 = (undefined4 *)(-param_1 - 0x4cd2);
    pbVar8 = (byte *)(param_1 + 0x4cd2);
    do {
      iVar19 = 0;
      if (*pbVar8 != 0) {
        do {
          Bz2_BsWriteBits();
          iVar19 = iVar19 + 1;
        } while (iVar19 < (int)(uint)*pbVar8);
      }
      Bz2_BsWriteBits();
      pbVar8 = pbVar8 + 1;
    } while ((int)(pbVar8 + (int)local_34) < iStack_48);
  }
  if (2 < *(int *)(param_1 + 0x268)) {
    Crt_fprintf(&DAT_00875f78,s_selectors__d__0087500c,*(int *)(param_1 + 0x4c) - iVar9);
  }
  iVar9 = *(int *)(param_1 + 0x4c);
  if (uVar10 != 0) {
    pbStack_4c = (byte *)(param_1 + 0x9324);
    local_3c = uVar10;
    do {
      uVar11 = (uint)*pbStack_4c;
      Bz2_BsWriteBits();
      pbVar8 = pbStack_4c;
      puVar16 = (undefined4 *)uVar13;
      if (0 < (int)uVar13) {
        do {
          local_34 = puVar16;
          if ((int)uVar11 < (int)(uint)*pbVar8) {
            do {
              Bz2_BsWriteBits();
              uVar11 = uVar11 + 1;
            } while ((int)uVar11 < (int)(uint)*pbVar8);
          }
          if ((int)(uint)*pbVar8 < (int)uVar11) {
            do {
              Bz2_BsWriteBits();
              uVar11 = uVar11 - 1;
            } while ((int)(uint)*pbVar8 < (int)uVar11);
          }
          Bz2_BsWriteBits();
          local_34 = (undefined4 *)((int)local_34 - 1);
          pbVar8 = pbVar8 + 1;
          puVar16 = local_34;
        } while (local_34 != (undefined4 *)0x0);
      }
      pbStack_4c = pbStack_4c + 0x102;
      local_3c = local_3c - 1;
    } while (local_3c != 0);
  }
  if (2 < *(int *)(param_1 + 0x268)) {
    Crt_fprintf(&DAT_00875f78,s_code_lengths__d__00874ff8,*(int *)(param_1 + 0x4c) - iVar9);
  }
  iVar19 = *(int *)(param_1 + 0x4c);
  local_50 = 0;
  local_34 = (undefined4 *)(param_1 + 0x680);
  iVar9 = 0;
  while (iVar21 = *(int *)(param_1 + 0x274), iVar9 < iVar21) {
    iVar18 = iVar9 + 0x31;
    if (iVar21 <= iVar18) {
      iVar18 = iVar21 + -1;
    }
    if (uVar10 <= *(byte *)(local_50 + 0x680 + param_1)) {
      BZ2_bz__AssertH__fail();
    }
    if ((uVar10 == 6) && (iVar18 - iVar9 == 0x31)) {
      Bz2_BsWriteBits();
      Bz2_BsWriteBits();
      Bz2_BsWriteBits();
      Bz2_BsWriteBits();
      Bz2_BsWriteBits();
      Bz2_BsWriteBits();
      Bz2_BsWriteBits();
      Bz2_BsWriteBits();
      Bz2_BsWriteBits();
      Bz2_BsWriteBits();
      Bz2_BsWriteBits();
      Bz2_BsWriteBits();
      Bz2_BsWriteBits();
      Bz2_BsWriteBits();
      Bz2_BsWriteBits();
      Bz2_BsWriteBits();
      Bz2_BsWriteBits();
      Bz2_BsWriteBits();
      Bz2_BsWriteBits();
      Bz2_BsWriteBits();
      Bz2_BsWriteBits();
      Bz2_BsWriteBits();
      Bz2_BsWriteBits();
      Bz2_BsWriteBits();
      Bz2_BsWriteBits();
      Bz2_BsWriteBits();
      Bz2_BsWriteBits();
      Bz2_BsWriteBits();
      Bz2_BsWriteBits();
      Bz2_BsWriteBits();
      Bz2_BsWriteBits();
      Bz2_BsWriteBits();
      Bz2_BsWriteBits();
      Bz2_BsWriteBits();
      Bz2_BsWriteBits();
      Bz2_BsWriteBits();
      Bz2_BsWriteBits();
      Bz2_BsWriteBits();
      Bz2_BsWriteBits();
      Bz2_BsWriteBits();
      Bz2_BsWriteBits();
      Bz2_BsWriteBits();
      Bz2_BsWriteBits();
      Bz2_BsWriteBits();
      Bz2_BsWriteBits();
      Bz2_BsWriteBits();
      Bz2_BsWriteBits();
      Bz2_BsWriteBits();
      Bz2_BsWriteBits();
      Bz2_BsWriteBits();
    }
    else {
      for (; iVar9 <= iVar18; iVar9 = iVar9 + 1) {
        Bz2_BsWriteBits();
      }
    }
    local_50 = local_50 + 1;
    local_34 = (undefined4 *)((int)local_34 + 1);
    iVar9 = iVar18 + 1;
  }
  if (local_50 != iStack_48) {
    BZ2_bz__AssertH__fail();
  }
  if (2 < *(int *)(param_1 + 0x268)) {
    Crt_fprintf(&DAT_00875f78,s_codes__d_00874fec,*(int *)(param_1 + 0x4c) - iVar19);
  }
  return;
}


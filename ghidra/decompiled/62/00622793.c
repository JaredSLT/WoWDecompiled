
/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Instruction at (ram,0x006227ec) overlaps instruction at (ram,0x006227e8)
    */
/* WARNING: Unable to track spacebase fully for stack */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __fastcall Bag_Step(undefined4 param_1,undefined4 param_2)

{
  uint *puVar1;
  byte bVar2;
  code *pcVar3;
  undefined1 *puVar4;
  byte bVar5;
  byte bVar6;
  byte bVar7;
  byte bVar8;
  undefined3 uVar12;
  uint uVar10;
  undefined4 uVar11;
  byte extraout_CL;
  undefined4 uVar13;
  short unaff_BX;
  undefined1 *puVar14;
  int iVar15;
  int unaff_ESI;
  uint *puVar16;
  undefined4 *unaff_EDI;
  uint *puVar17;
  undefined2 in_ES;
  byte in_CF;
  byte in_AF;
  bool bVar18;
  bool bVar19;
  undefined1 uStack_1;
  uint uVar9;
  
  puVar16 = (uint *)(unaff_ESI + 1);
  bVar19 = (int)&uStack_1 < 0;
  bVar18 = &stack0x00000000 == (undefined1 *)0x1;
  segment(in_ES,unaff_BX + (short)puVar16);
  puVar1 = unaff_EDI + 1;
  uVar13 = in((short)param_2);
  *unaff_EDI = uVar13;
  if ((bool)in_CF) {
    unaff_EDI[-1] = param_2;
    puVar17 = _uStack_1;
    if (!bVar19) goto LAB_006227e0;
    if (1 < (int)&stack0x00000000) {
      _DAT_a9006226 = _uStack_1;
      halt_baddata();
    }
    if (1 < (int)&stack0x00000000) {
      _DAT_a9006226 = _uStack_1;
      halt_baddata();
    }
    unaff_EDI = (undefined4 *)*puVar16;
    in_CF = 0;
    bVar19 = (int)(*puVar16 & (uint)unaff_EDI) < 0;
    bVar18 = (*puVar16 & (uint)unaff_EDI) == 0;
  }
  puVar17 = puVar1;
  if (bVar19) {
LAB_006227e0:
    bVar2 = 9 < ((byte)puVar17 & 0xf) | in_AF;
    bVar5 = (byte)puVar17 + bVar2 * '\x06';
    _DAT_a9006226 =
         (uint *)CONCAT31((int3)((uint)puVar17 >> 8),
                          bVar5 + (0x90 < (bVar5 & 0xf0) | in_CF | bVar2 * (0xf9 < bVar5)) * '`');
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  if (bVar18) {
    pcVar3 = (code *)swi(0x26);
    (*pcVar3)();
    *puVar16 = *puVar16 << (extraout_CL & 0x1f);
    from_bcd(*(unkbyte10 *)puVar16);
    in(0x26);
    *_uStack_1 = *_uStack_1 | (uint)((int)unaff_EDI + *_uStack_1);
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  bVar5 = 9 < ((byte)puVar1 & 0xf) | in_AF;
  bVar6 = (byte)puVar1 + bVar5 * '\x06';
  bVar2 = 0x90 < (bVar6 & 0xf0) | in_CF | bVar5 * (0xf9 < bVar6);
  uVar9 = CONCAT31((int3)((uint)puVar1 >> 8),bVar6 + bVar2 * '`');
  uVar10 = uVar9 + 0x81006227;
  bVar7 = (char)uVar10 + bVar2;
  bVar5 = 9 < (bVar7 & 0xf) | bVar5;
  bVar7 = bVar7 + bVar5 * '\x06';
  puVar17 = (uint *)*unaff_EDI;
  iVar15 = unaff_EDI[2];
  puVar16 = (uint *)unaff_EDI[6];
  bVar8 = (byte)unaff_EDI[7];
  bVar6 = 9 < (bVar8 & 0xf) | bVar5;
  uVar12 = (undefined3)((uint)unaff_EDI[7] >> 8);
  bVar8 = bVar8 + bVar6 * '\x06';
  bVar8 = bVar8 + (0x90 < (bVar8 & 0xf0) |
                  0x90 < (bVar7 & 0xf0) |
                  (0x7eff9dd8 < uVar9 || CARRY4(uVar10,(uint)bVar2)) | bVar5 * (0xf9 < bVar7) |
                  bVar6 * (0xf9 < bVar8)) * '`';
  puVar1 = puVar17 + 1;
  bVar6 = 9 < (bVar8 & 0xf) | bVar6;
  bVar5 = bVar8 + bVar6 * '\x06';
  bVar2 = 0x90 < (bVar5 & 0xf0) | CONCAT31(uVar12,bVar8) < *puVar17 | bVar6 * (0xf9 < bVar5);
  bVar5 = bVar5 + bVar2 * '`';
  bVar6 = 9 < (bVar5 & 0xf) | bVar6;
  bVar5 = bVar5 + bVar6 * '\x06';
  bVar2 = 0x90 < (bVar5 & 0xf0) | bVar2 | bVar6 * (0xf9 < bVar5);
  bVar5 = bVar5 + bVar2 * '`';
  *puVar17 = (uint)puVar16;
  bVar6 = 9 < (bVar5 & 0xf) | bVar6;
  bVar5 = bVar5 + bVar6 * '\x06';
  bVar2 = 0x90 < (bVar5 & 0xf0) | bVar2 | bVar6 * (0xf9 < bVar5);
  bVar5 = bVar5 + bVar2 * '`';
  puVar17[-1] = (uint)puVar1;
  bVar6 = 9 < (bVar5 & 0xf) | bVar6;
  bVar5 = bVar5 + bVar6 * '\x06';
  bVar2 = 0x90 < (bVar5 & 0xf0) | bVar2 | bVar6 * (0xf9 < bVar5);
  bVar5 = bVar5 + bVar2 * '`';
  bVar6 = 9 < (bVar5 & 0xf) | bVar6;
  bVar5 = bVar5 + bVar6 * '\x06';
  bVar2 = 0x90 < (bVar5 & 0xf0) | bVar2 | bVar6 * (0xf9 < bVar5);
  uVar10 = CONCAT31(uVar12,bVar5 + bVar2 * '`');
  *(ushort *)puVar1 =
       (short)*puVar1 + (ushort)bVar2 * (((ushort)puVar17 & 3) - ((ushort)*puVar1 & 3));
  puVar4 = (undefined1 *)(*puVar1 * 0x276f0062);
  if ((POPCOUNT(iVar15 + 2U & 0xff) & 1U) == 0) {
    LOCK();
    uVar9 = *puVar1;
    *puVar1 = *puVar1 * 0x276f0062;
    UNLOCK();
    *(uint *)(uVar9 - 4) = puVar17[-1];
    uVar10 = *(uint *)(uVar9 + 4);
    puVar14 = (undefined1 *)(uVar9 - 4);
    if (((char)puVar16[4] == '\0') ||
       ((((int)uVar10 < 0x27 || (puVar4 = (undefined1 *)(uVar9 - 4), 0x3e < (int)uVar10)) &&
        ((puVar14 = (undefined1 *)(uVar9 - 4), (int)uVar10 < 0x3f ||
         (puVar14 = (undefined1 *)(uVar9 - 4), puVar4 = (undefined1 *)(uVar9 - 4),
         0x44 < (int)uVar10)))))) goto LAB_006228d5;
  }
  puVar14 = puVar4;
  if (DAT_00bdd038 == 0 && DAT_00bdd03c == 0) {
    return 0;
  }
LAB_006228d5:
  if ((int)uVar10 < (int)*puVar16) {
    if (uVar10 < *puVar16) {
      uVar13 = *(undefined4 *)(puVar16[1] + uVar10 * 8);
      uVar11 = *(undefined4 *)(puVar16[1] + 4 + uVar10 * 8);
    }
    else {
      uVar13 = 0;
      uVar11 = 0;
    }
    *(undefined4 *)(puVar14 + -4) = 0x172;
    *(undefined4 *)(puVar14 + -8) = uVar11;
    *(undefined4 *)(puVar14 + -0xc) = uVar13;
    *(undefined4 *)(puVar14 + -0x10) = 0x622909;
    uVar13 = TheTypedLookup();
    return uVar13;
  }
  return 0;
}


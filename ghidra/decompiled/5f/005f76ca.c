
/* WARNING: Instruction at (ram,0x005f77a3) overlaps instruction at (ram,0x005f77a2)
    */

byte * __fastcall GameObject_C_DtorDestroyFreeAndClearVis(byte *param_1,char *param_2)

{
  int *piVar1;
  char *pcVar2;
  byte *pbVar3;
  byte bVar4;
  byte bVar7;
  undefined4 in_EAX;
  byte *pbVar5;
  byte *pbVar6;
  char cVar9;
  byte bVar10;
  byte *pbVar8;
  char cVar11;
  byte bVar13;
  byte bVar14;
  byte *unaff_EBX;
  undefined1 *unaff_EBP;
  undefined4 *puVar15;
  byte *unaff_ESI;
  byte *pbVar16;
  byte in_CF;
  char in_PF;
  char in_AF;
  char in_ZF;
  bool bVar17;
  char in_SF;
  bool in_OF;
  unkbyte10 in_ST0;
  byte *unaff_retaddr;
  undefined1 *in_stack_00000010;
  undefined4 in_stack_ffffffe4;
  undefined4 in_stack_ffffffe8;
  char *pcVar12;
  
  bVar4 = (byte)in_EAX;
  bVar7 = in_SF << 7 | in_ZF << 6 | in_AF << 4 | in_PF << 2 | 2U | in_CF;
  pbVar16 = (byte *)CONCAT22((short)((uint)in_EAX >> 0x10),CONCAT11(bVar7,bVar4));
  bVar14 = (byte)unaff_EBX;
  pbVar6 = param_1;
  pcVar12 = param_2;
  puVar15 = (undefined4 *)unaff_EBP;
  if (!in_OF) {
    cVar11 = (char)param_2;
    cVar9 = cVar11 * '\x02';
    pcVar12 = (char *)CONCAT31((int3)((uint)param_2 >> 8),cVar9);
    if (SCARRY1(cVar11,cVar11)) goto code_r0x005f7733;
    pbVar8 = unaff_ESI + 0x5005f71;
    bVar10 = *pbVar8;
    *pbVar8 = *pbVar8 + bVar14;
    if (!SCARRY1(bVar10,bVar14)) goto code_r0x005f773b;
    pbVar6 = (byte *)CONCAT31((int3)((uint)param_1 >> 8),(char)param_1 + cVar9);
    if (!SCARRY1((char)param_1,cVar9)) goto code_r0x005f773f;
    pcVar12[(int)unaff_ESI * 2] = pcVar12[(int)unaff_ESI * 2] + bVar4;
    bVar10 = *pbVar16;
    cVar9 = (char)((uint)unaff_EBX >> 8);
    *pbVar16 = *pbVar16 + cVar9;
    if (!SCARRY1(bVar10,cVar9)) goto LAB_005f7746;
    bVar10 = *unaff_retaddr;
    bVar13 = (byte)((uint)param_2 >> 8);
    *unaff_retaddr = *unaff_retaddr + bVar13;
    if (CARRY1(bVar10,bVar13)) goto GameObject_C_ScalarDeletingDtor;
    cVar9 = (char)((uint)param_1 >> 8);
    pcVar12[0x72] = pcVar12[0x72] + cVar9;
    pbVar8 = unaff_EBP + -0x2fffa08e;
    bVar10 = *pbVar8;
    *pbVar8 = *pbVar8 + bVar14;
    if (!CARRY1(bVar10,bVar14)) {
      bVar10 = *unaff_EBX;
      *unaff_EBX = *unaff_EBX + bVar4;
      if (!CARRY1(bVar10,bVar4)) {
        unaff_EBP = unaff_EBP + 1;
        *pbVar6 = *pbVar6 | bVar4;
        goto LAB_005f7756;
      }
      unaff_EBX[0x71] = unaff_EBX[0x71] + cVar9;
      bVar10 = *unaff_ESI;
      *unaff_ESI = *unaff_ESI + bVar13;
      if (!CARRY1(bVar10,bVar13)) {
        pcVar12[-1] = pcVar12[-1] + cVar9;
        goto code_r0x005f7769;
      }
      pbVar6[0x73] = pbVar6[0x73] + cVar9;
      unaff_EBX[(int)unaff_ESI * 2 + 0x73cf005f] =
           unaff_EBX[(int)unaff_ESI * 2 + 0x73cf005f] + bVar14;
      DAT_68005f74 = DAT_68005f74 + bVar13;
      if (DAT_68005f74 == '\0') {
        return pbVar16;
      }
      pbVar8 = unaff_EBX + -0x31ffa08c;
      *pbVar8 = *pbVar8 + bVar14;
      if (*pbVar8 == 0) {
        puVar15 = &stack0x00000010;
        in_stack_00000010 = unaff_EBP;
      }
      else {
        pbVar8 = pbVar16 + 0x1005f76;
        *pbVar8 = *pbVar8 + bVar7;
        if (*pbVar8 == 0) {
          pcVar2 = (char *)((int)unaff_ESI * 2 + 0x7567005f);
          *pcVar2 = *pcVar2 + bVar13;
          goto LAB_005f772e;
        }
      }
      unaff_EBX = (byte *)0x0;
      bVar17 = *(int *)(pbVar6 + 0x214) == 0;
      *(byte **)((int)puVar15 + -8) = pbVar6;
      *(undefined ***)pbVar6 = &PTR_FUN_0080c330;
      unaff_retaddr = pbVar6;
      goto LAB_005f779e;
    }
LAB_005f7756:
    GameObject_C_Destroy();
    if ((unaff_EBP[8] & 1) == 0) {
      return unaff_ESI;
    }
    if (unaff_ESI == (byte *)0x0) {
      return (byte *)0x0;
    }
    in_stack_ffffffe8 = 0;
    in_stack_ffffffe4 = 0xffffffff;
code_r0x005f7769:
    SMem3_FreeLockedAlways1(unaff_ESI,s_delete_0082e1f8,in_stack_ffffffe4,in_stack_ffffffe8);
    return unaff_ESI;
  }
LAB_005f772e:
  *pcVar12 = *pcVar12 + bVar4;
  param_1 = pbVar6;
  if (*pcVar12 == '\0') {
    *(unkbyte10 *)unaff_EBX = in_ST0;
    return pbVar16;
  }
code_r0x005f7733:
  pcVar2 = pcVar12 + -0x32ffa08b;
  *pcVar2 = *pcVar2 + bVar14;
  pbVar6 = param_1;
  if (*pcVar2 == '\0') {
code_r0x005f773b:
    bVar7 = *unaff_retaddr;
    bVar10 = (byte)((uint)pbVar6 >> 8);
    *unaff_retaddr = *unaff_retaddr + bVar10;
    bVar17 = *unaff_retaddr == 0;
    if (CARRY1(bVar7,bVar10) || bVar17) {
LAB_005f779e:
      unaff_EBP = (undefined1 *)puVar15;
      if (!bVar17) goto LAB_005f77b7;
      goto code_r0x005f77a0;
    }
code_r0x005f773f:
    bVar7 = *pbVar16;
    *pbVar16 = *pbVar16 + bVar4;
    if (!CARRY1(bVar7,bVar4) && *pbVar16 != 0) {
      unaff_ESI[0x76] = unaff_ESI[0x76] + bVar14;
LAB_005f7746:
      pbVar16[-0x6f6f6f70] = pbVar16[-0x6f6f6f70] + (char)pcVar12;
GameObject_C_ScalarDeletingDtor:
      unaff_EBP = &stack0xfffffff0;
      unaff_ESI = pbVar6;
      goto LAB_005f7756;
    }
  }
  else {
    unaff_EBX = (byte *)CONCAT31((int3)((uint)unaff_EBX >> 8),bVar14 ^ bVar4);
    *pbVar16 = *pbVar16 + 0x75;
code_r0x005f77a0:
    pbVar6 = *(byte **)(*(int *)(unaff_retaddr + 8) + 0xc);
    puVar15 = (undefined4 *)unaff_EBP;
  }
  unaff_EBX[0x68570c48] = unaff_EBX[0x68570c48] | (byte)pbVar6;
  DBCache_GameObjectStats_C_CancelCallback();
LAB_005f77b7:
  if (*(byte **)(unaff_retaddr + 0x210) != unaff_EBX) {
    (*(code *)**(undefined4 **)*(byte **)(unaff_retaddr + 0x210))();
  }
  pbVar16 = *(byte **)(unaff_retaddr + 0x208);
  pbVar6 = unaff_retaddr + 0x208;
  if (pbVar16 != unaff_EBX) {
    pbVar8 = *(byte **)(unaff_retaddr + 0x20c);
    if ((((uint)pbVar8 & 1) == 0) && (pbVar8 != unaff_EBX)) {
      pbVar8 = pbVar8 + ((int)pbVar6 - *(int *)(pbVar16 + 4));
    }
    else {
      pbVar8 = (byte *)((uint)pbVar8 & 0xfffffffe);
    }
    *(byte **)pbVar8 = pbVar16;
    *(undefined4 *)(*(int *)pbVar6 + 4) = *(undefined4 *)(unaff_retaddr + 0x20c);
    *(byte **)pbVar6 = unaff_EBX;
    *(byte **)(unaff_retaddr + 0x20c) = unaff_EBX;
  }
  *(undefined4 *)((int)puVar15 + -4) = 0x14;
  pbVar6 = unaff_retaddr + 0x20c;
  do {
    pbVar16 = pbVar6 + -0xc;
    while ((pbVar8 = *(byte **)(pbVar6 + -8), ((uint)pbVar8 & 1) == 0 && (pbVar8 != unaff_EBX))) {
      pbVar5 = *(byte **)pbVar8;
      if (pbVar5 != unaff_EBX) {
        pbVar3 = *(byte **)(pbVar8 + 4);
        if ((((uint)pbVar3 & 1) == 0) && (pbVar3 != unaff_EBX)) {
          *(byte **)(pbVar3 + ((int)pbVar8 - *(int *)(pbVar5 + 4))) = pbVar5;
          *(undefined4 *)(*(int *)pbVar8 + 4) = *(undefined4 *)(pbVar8 + 4);
          *(byte **)pbVar8 = unaff_EBX;
          *(byte **)(pbVar8 + 4) = unaff_EBX;
        }
        else {
          *(byte **)((uint)pbVar3 & 0xfffffffe) = pbVar5;
          *(undefined4 *)(*(int *)pbVar8 + 4) = *(undefined4 *)(pbVar8 + 4);
          *(byte **)pbVar8 = unaff_EBX;
          *(byte **)(pbVar8 + 4) = unaff_EBX;
        }
      }
    }
    pbVar8 = *(byte **)pbVar16;
    if (pbVar8 != unaff_EBX) {
      pbVar5 = *(byte **)(pbVar6 + -8);
      if ((((uint)pbVar5 & 1) == 0) && (pbVar5 != unaff_EBX)) {
        pbVar5 = pbVar5 + ((int)pbVar16 - *(int *)(pbVar8 + 4));
      }
      else {
        pbVar5 = (byte *)((uint)pbVar5 & 0xfffffffe);
      }
      *(byte **)pbVar5 = pbVar8;
      *(undefined4 *)(*(int *)pbVar16 + 4) = *(undefined4 *)(pbVar6 + -8);
      *(byte **)pbVar16 = unaff_EBX;
      *(byte **)(pbVar6 + -8) = unaff_EBX;
    }
    piVar1 = (int *)((int)puVar15 + -4);
    *piVar1 = *piVar1 + -1;
    pbVar6 = pbVar16;
  } while (*piVar1 != 0);
  pbVar6 = (byte *)UnitVis_DtorClearModelsMissilesLinks();
  return pbVar6;
}


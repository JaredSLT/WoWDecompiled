
/* WARNING: Instruction at (ram,0x00508163) overlaps instruction at (ram,0x00508160)
    */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __fastcall AppendTrimmedSpanForActivePlayer(byte *param_1,uint *param_2)

{
  char *pcVar1;
  byte *pbVar2;
  byte bVar3;
  char cVar4;
  char cVar5;
  byte bVar10;
  undefined4 in_EAX;
  undefined2 uVar11;
  char *pcVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  char cVar12;
  char cVar13;
  byte bVar14;
  char cVar15;
  char cVar16;
  int unaff_EBX;
  undefined1 *unaff_EBP;
  int unaff_ESI;
  byte *unaff_EDI;
  bool bVar17;
  bool bVar18;
  bool in_ZF;
  undefined8 uVar19;
  undefined4 uVar20;
  
  if (in_ZF) {
LAB_0050815e:
    DAT_0b0a0915 = DAT_0b0a0915 | (byte)param_2;
    param_1 = (byte *)CONCAT31((int3)((uint)param_1 >> 8),(byte)param_1 | param_1[0x100f0a0e]);
    _DAT_90131512 = _DAT_90131512 + (int)param_2;
  }
  else {
    cVar15 = (char)((uint)in_EAX >> 8);
    bVar14 = (byte)param_2;
    uVar11 = (undefined2)((uint)in_EAX >> 0x10);
    cVar5 = (char)in_EAX;
    bVar10 = cVar15 + bVar14;
    pcVar6 = (char *)CONCAT22(uVar11,CONCAT11(bVar10,cVar5));
    if (bVar10 == 0 || SCARRY1(cVar15,bVar14) != (char)bVar10 < '\0') {
      *pcVar6 = *pcVar6 + cVar5;
code_r0x00508133:
      bVar10 = (byte)((uint)pcVar6 >> 8);
      pcVar6 = (char *)CONCAT22((short)((uint)pcVar6 >> 0x10),
                                CONCAT11(bVar10 + (byte)param_2,(char)pcVar6));
      *pcVar6 = *pcVar6 + CARRY1(bVar10,(byte)param_2);
      *param_2 = (uint)(pcVar6 + *param_2);
LAB_0050813b:
      pcVar6 = (char *)((uint)(pcVar6 + (uint)CARRY4((uint)pcVar6,*(uint *)(pcVar6 + 0x15080706)) +
                                        *(uint *)(pcVar6 + 0x15080706) + 0xa0b0a09) | 0xd);
      param_1 = (byte *)CONCAT31((int3)((uint)param_1 >> 8),(byte)param_1 | *unaff_EDI);
      bVar17 = CARRY1(*param_1,(byte)param_2);
      *param_1 = *param_1 + (byte)param_2;
code_r0x0050814e:
      bVar18 = (char *)0xeaeceaed < pcVar6 || CARRY4((uint)(pcVar6 + 0x15131512),(uint)bVar17);
      pcVar6 = pcVar6 + 0x15131512 + bVar17;
LAB_00508153:
      *param_1 = *param_1 + (char)pcVar6 + '\x15' + bVar18;
      goto LAB_0050815e;
    }
    cVar12 = (char)((uint)param_2 >> 8);
    cVar13 = (char)unaff_EBX;
    cVar15 = cVar12 + cVar13;
    param_2 = (uint *)CONCAT22((short)((uint)param_2 >> 0x10),CONCAT11(cVar15,bVar14));
    if (SCARRY1(cVar12,cVar13) == cVar15 < '\0') goto LAB_0050813b;
    pcVar1 = (char *)(unaff_EBX + -0x7cffaf84);
    cVar12 = *pcVar1;
    cVar16 = (char)((uint)unaff_EBX >> 8);
    *pcVar1 = *pcVar1 + cVar16;
    if (*pcVar1 != '\0' && SCARRY1(cVar12,cVar16) == *pcVar1 < '\0') {
      *param_2 = *param_2 | (uint)param_1;
      param_1 = (byte *)((uint)param_1 | *param_2);
      goto LAB_0050813b;
    }
    bVar17 = CARRY1(DAT_6d005080,bVar10);
    DAT_6d005080 = DAT_6d005080 + bVar10;
    if ((char)DAT_6d005080 < '\0') goto code_r0x0050814e;
    pbVar2 = unaff_EBP + -0x3cffaf82;
    bVar18 = CARRY1(*pbVar2,bVar14);
    bVar3 = *pbVar2;
    *pbVar2 = *pbVar2 + bVar14;
    if (*pbVar2 != 0 && SCARRY1(bVar3,bVar14) == (char)*pbVar2 < '\0') goto LAB_00508153;
    pcVar6 = unaff_EBP + -0x4bffaf88;
    cVar12 = (char)param_1;
    *pcVar6 = *pcVar6 + cVar12;
    if (*pcVar6 < '\0') goto LAB_0050815e;
    pcVar6 = unaff_EBP + -0x12ffaf82;
    cVar4 = *pcVar6;
    *pcVar6 = *pcVar6 + cVar15;
    if (SCARRY1(cVar4,cVar15) == *pcVar6 < '\0') {
      *param_2 = *param_2 | (uint)param_1;
      param_1 = (byte *)CONCAT31((int3)(((uint)param_1 | *param_2) >> 8),
                                 (byte)((uint)param_1 | *param_2) | *unaff_EDI);
      *param_1 = *param_1 + bVar14;
    }
    else {
      *(char *)(unaff_ESI + -0x80) = *(char *)(unaff_ESI + -0x80) + (char)((uint)param_1 >> 8);
      *(char *)(unaff_EBX + 0x7d) = *(char *)(unaff_EBX + 0x7d) + cVar13;
      pcVar6 = (char *)(unaff_ESI + (int)unaff_EDI * 2);
      *pcVar6 = *pcVar6 + cVar16;
      cVar13 = cVar12 + cVar15;
      param_1 = (byte *)CONCAT31((int3)((uint)param_1 >> 8),cVar13);
      if (cVar13 != '\0' && SCARRY1(cVar12,cVar15) == cVar13 < '\0') {
        unaff_EDI[0x7f] = unaff_EDI[0x7f] + cVar13;
        pcVar6 = (char *)CONCAT22(uVar11,CONCAT11(bVar10 + cVar16,cVar5));
        if ((SCARRY1(bVar10,cVar16) != (char)(bVar10 + cVar16) < '\0') &&
           (bVar10 = *unaff_EDI, *unaff_EDI = *unaff_EDI + cVar5,
           *unaff_EDI == 0 || SCARRY1(bVar10,cVar5) != (char)*unaff_EDI < '\0')) {
          if ((char)(cVar16 + cVar15) != '\0' &&
              SCARRY1(cVar16,cVar15) == (char)(cVar16 + cVar15) < '\0') goto LAB_00508183;
          goto code_r0x00508133;
        }
      }
    }
  }
  unaff_EBP = &stack0xfffffff4;
LAB_00508183:
  uVar20 = 0x90;
  *(uint **)(unaff_EBP + -4) = param_2;
  uVar19 = TheActivePlayerGetter(0x90);
  iVar7 = TheTypedLookup(uVar19,uVar20);
  if (iVar7 == 0) {
    return 0;
  }
  cVar5 = *DAT_00be0b80;
  if (cVar5 != '\0') {
    while (cVar5 == ' ') {
      DAT_00be0b80 = DAT_00be0b80 + 1;
      cVar5 = *DAT_00be0b80;
      if (cVar5 == '\0') {
        return 1;
      }
    }
    if (*DAT_00be0b80 != '\0') {
      iVar8 = SStr_Chr();
      if (iVar8 != 0) {
        iVar9 = SStr_Chr();
        *(int *)(unaff_EBP + -8) = iVar9;
        if (iVar9 != 0) {
          if (*(char *)(*(int *)(iVar7 + 0x110) + 0x7a) != '\0') {
            DAT_00be0b80 = (char *)(iVar8 + 1);
            cVar5 = *DAT_00be0b80;
            while (iVar8 = iVar9, cVar5 == ' ') {
              DAT_00be0b80 = DAT_00be0b80 + 1;
              cVar5 = *DAT_00be0b80;
            }
          }
          iVar8 = iVar8 - (int)DAT_00be0b80;
          if (iVar8 != 0) {
            iVar7 = SStr_Len(param_1);
            SStr_AppendCapped(param_1,DAT_00be0b80,*(undefined4 *)(unaff_EBP + -4));
            iVar9 = iVar8 + -1;
            param_1[iVar7 + iVar8] = 0;
            if (param_1[iVar7 + iVar9] == 0x20) {
              do {
                (param_1 + iVar7)[iVar9] = 0;
                if (iVar9 == 0) break;
                iVar8 = iVar9 + -1;
                iVar9 = iVar9 + -1;
              } while ((param_1 + iVar7)[iVar8] == 0x20);
            }
            iVar9 = *(int *)(unaff_EBP + -8);
          }
          DAT_00be0b80 = (char *)(iVar9 + 1);
        }
      }
    }
  }
  return 1;
}



/* WARNING: Instruction at (ram,0x007f72be) overlaps instruction at (ram,0x007f72b9)
    */

int * __fastcall XmlScanNameCharClass(char *param_1,byte *param_2)

{
  int *piVar1;
  byte bVar2;
  byte *pbVar3;
  char cVar4;
  undefined4 in_EAX;
  char *pcVar5;
  uint uVar6;
  char cVar7;
  uint uVar8;
  uint extraout_ECX;
  uint extraout_ECX_00;
  char cVar9;
  undefined1 uVar10;
  char cVar12;
  int *unaff_EBX;
  int *piVar11;
  undefined1 *unaff_EBP;
  byte *unaff_ESI;
  int iVar14;
  int unaff_EDI;
  undefined2 in_ES;
  bool in_OF;
  undefined8 uVar15;
  undefined1 auStack_6c [12];
  byte *pbStack_60;
  byte *pbStack_5c;
  undefined1 uStack_c;
  undefined1 uStack_b;
  undefined2 uStack_a;
  undefined1 uStack_8;
  byte bStack_7;
  undefined2 uStack_6;
  undefined1 uStack_4;
  char cVar13;
  
  cVar4 = in((short)param_2);
  piVar11 = (int *)CONCAT31((int3)((uint)in_EAX >> 8),cVar4);
  if (in_OF) {
    return (int *)0xffffffff;
  }
  cVar7 = *param_1;
  *param_1 = *param_1 + cVar4;
  if (!SCARRY1(cVar7,cVar4)) {
    return piVar11;
  }
  bVar2 = *param_2;
  *param_2 = *param_2 + (char)param_2;
  if (SCARRY1(bVar2,(char)param_2)) {
    cVar7 = (char)param_1;
    cVar13 = (char)((uint)unaff_EBX >> 8);
    cVar9 = (char)unaff_EBX;
    cVar12 = cVar13 + cVar7;
    unaff_EBX = (int *)CONCAT22((short)((uint)unaff_EBX >> 0x10),CONCAT11(cVar12,cVar9));
    if (!SCARRY1(cVar13,cVar7)) {
      unaff_EBP[0xe] = unaff_EBP[0xe] | (byte)((uint)param_2 >> 8);
code_r0x007f7271:
      uVar8 = (uint)param_2[1];
      uVar15 = CONCAT44(param_2,(uint)*(byte *)(param_2[1] + 0x4c + unaff_EDI));
      goto LAB_007f728e;
    }
    uVar8 = (uint)param_1 & 0xff;
    if (SCARRY1((char)((uint)param_1 >> 8),cVar7)) {
      *unaff_EBX = (int)(unaff_ESI + *unaff_EBX);
      param_2[0x44b60fc0] = param_2[0x44b60fc0];
      param_2 = param_2 + -1;
      goto code_r0x007f7271;
    }
    piVar1 = piVar11 + -0x1b3fe024;
    iVar14 = *piVar1;
    *(char *)piVar1 = (char)*piVar1 + cVar9;
    if (!SCARRY1((char)iVar14,cVar9)) goto LAB_007f727f;
    *(char *)piVar11 = (char)*piVar11 + cVar4;
    *(char **)param_2 = (char *)(*(int *)param_2 + (int)piVar11);
    uStack_4 = (undefined1)in_ES;
    bStack_7 = (byte)((ushort)in_ES >> 8);
    pcVar5 = (char *)((int)piVar11 + *unaff_EBX) + *(int *)(unaff_ESI + (int)piVar11 + *unaff_EBX);
    iVar14 = CONCAT31((int3)((uint)pcVar5 >> 8),(char)pcVar5 + '\x06');
    uVar6 = iVar14 + 0x88ff8b03;
    uStack_c = uStack_4;
    if (!SCARRY4(iVar14,-0x770074fd)) goto code_r0x007f729a;
    pcVar5 = (char *)(unaff_EDI + -0x49ff808f);
    cVar4 = *pcVar5;
    *pcVar5 = *pcVar5 + cVar9;
    if (!SCARRY1(cVar4,cVar9)) {
      in(0x73);
      goto switchD_007f72a1_caseD_1d;
    }
    pcVar5 = unaff_EBP + 0x75007f71;
    cVar4 = *pcVar5;
    *pcVar5 = *pcVar5 + cVar12;
    if (SCARRY1(cVar4,cVar12)) {
      pcVar5 = (char *)(iVar14 + -0x7700748c);
      cVar4 = *pcVar5;
      *pcVar5 = *pcVar5 + cVar7;
      if (!SCARRY1(cVar4,cVar7)) {
        return unaff_EBX;
      }
      *(char *)unaff_EBX = (char)*unaff_EBX + cVar9;
      *(char **)param_2 = (char *)(*(int *)param_2 + (int)unaff_EBX);
      pbStack_5c = (byte *)CONCAT22(pbStack_5c._2_2_,in_ES);
      pbStack_60 = (byte *)CONCAT22(pbStack_60._2_2_,in_ES);
      unaff_EBP = auStack_6c;
      if (pbStack_60 == pbStack_5c) {
        return (int *)0xffffffff;
      }
      unaff_EBX = (int *)CONCAT31((int3)(uVar6 >> 8),*pbStack_60);
      param_2 = pbStack_60;
      unaff_ESI = pbStack_5c;
      goto LAB_007f726a;
    }
LAB_007f72aa:
    uVar10 = SUB41(unaff_EBX,0);
    unaff_EBX = (int *)(1 << ((byte)uVar8 & 0x1f));
    if ((*(uint *)(&DAT_00820fb8 +
                  (((uVar8 & 0xff) >> 5) +
                  (uint)(byte)(&DAT_008214b8)[CONCAT31((int3)(uVar6 >> 8),uVar10)] * 8) * 4) &
        (uint)unaff_EBX) != 0) {
switchD_007f72a1_caseD_16:
      do {
        pbVar3 = param_2 + 2;
        if (pbVar3 == unaff_ESI) {
          return (int *)0xffffffec;
        }
        bVar2 = *pbVar3;
        piVar11 = (int *)CONCAT31((int3)((uint)unaff_EBX >> 8),bVar2);
        if (bVar2 == 0) {
          uVar8 = (uint)param_2[3];
          uVar15 = CONCAT44(pbVar3,(uint)*(byte *)(param_2[3] + 0x4c + unaff_EDI));
        }
        else {
          uStack_6 = (undefined2)((uint)unaff_EBX >> 8);
          uStack_4 = (undefined1)((uint)unaff_EBX >> 0x18);
          uStack_b = 0x3b;
          uStack_a = 0x7f73;
          uStack_8 = 0;
          bStack_7 = bVar2;
          uVar15 = XML_unicode_byte_type();
          uVar8 = extraout_ECX_00;
        }
        param_2 = (byte *)((ulonglong)uVar15 >> 0x20);
        switch((int)uVar15) {
        case 5:
          if ((int)unaff_ESI - (int)param_2 < 2) {
            return (int *)0xfffffffe;
          }
          goto switchD_007f734d_caseD_8;
        case 6:
          iVar14 = (int)unaff_ESI - (int)param_2;
          goto joined_r0x007f73aa;
        case 7:
          if (3 < (int)unaff_ESI - (int)param_2) {
            **(undefined4 **)(unaff_EBP + 0x14) = param_2;
            return (int *)0x0;
          }
          return (int *)0xfffffffe;
        default:
          goto switchD_007f734d_caseD_8;
        case 9:
        case 10:
        case 0xb:
        case 0x15:
        case 0x1e:
        case 0x20:
        case 0x24:
          **(undefined4 **)(unaff_EBP + 0x14) = param_2;
          return (int *)&DAT_00000014;
        case 0x1d:
          piVar11 = (int *)(1 << ((byte)uVar8 & 0x1f));
          if ((*(uint *)(&DAT_00820fb8 +
                        (((uVar8 & 0xff) >> 5) + (uint)(byte)(&DAT_008215b8)[bVar2] * 8) * 4) &
              (uint)piVar11) == 0) goto switchD_007f72a1_caseD_8;
        case 0x16:
        case 0x18:
        case 0x19:
        case 0x1a:
        case 0x1b:
          unaff_EBX = piVar11;
        }
      } while( true );
    }
    goto switchD_007f72a1_caseD_8;
  }
LAB_007f726a:
  unaff_EDI = *(int *)(unaff_EBP + 8);
  if ((char)unaff_EBX == '\0') goto code_r0x007f7271;
LAB_007f727f:
  bStack_7 = (byte)unaff_EBX;
  uStack_6 = (undefined2)((uint)unaff_EBX >> 8);
  uStack_4 = (undefined1)((uint)unaff_EBX >> 0x18);
  uStack_b = 0x8b;
  uStack_a = 0x7f72;
  uStack_8 = 0;
  uVar15 = XML_unicode_byte_type();
  uVar8 = extraout_ECX;
LAB_007f728e:
  param_2 = (byte *)((ulonglong)uVar15 >> 0x20);
  uVar6 = (int)uVar15 - 5;
  if (0x18 < uVar6) goto switchD_007f72a1_caseD_8;
code_r0x007f729a:
                    /* WARNING (jumptable): Sanity check requires truncation of jumptable */
                    /* WARNING: Could not find normalized switch variable to match jumptable */
  switch((&switchD_007f72a1::switchdataD_007f73fc)[uVar6]) {
  case 0:
    if ((int)unaff_ESI - (int)param_2 < 2) {
      return (int *)0xfffffffe;
    }
    break;
  case 1:
    iVar14 = (int)unaff_ESI - (int)param_2;
joined_r0x007f73aa:
    if (iVar14 < 3) {
      return (int *)0xfffffffe;
    }
  case 5:
switchD_007f72a1_caseD_8:
    **(undefined4 **)(unaff_EBP + 0x14) = param_2;
    return (int *)0x0;
  case 2:
    if ((int)unaff_ESI - (int)param_2 < 4) {
      return (int *)0xfffffffe;
    }
    break;
  case 3:
    goto switchD_007f72a1_caseD_16;
  case 4:
switchD_007f72a1_caseD_1d:
    uVar6 = 0;
    goto LAB_007f72aa;
  }
switchD_007f734d_caseD_8:
  **(undefined4 **)(unaff_EBP + 0x14) = param_2;
  return (int *)0x0;
}


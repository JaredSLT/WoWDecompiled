
undefined4 __fastcall XML_big2_scanRefOrNmstrt(int param_1,uint param_2)

{
  char *pcVar1;
  byte bVar2;
  int iVar3;
  char cVar6;
  char *in_EAX;
  uint uVar4;
  undefined4 uVar5;
  byte *pbVar7;
  uint uVar8;
  uint extraout_ECX;
  uint extraout_ECX_00;
  byte *pbVar9;
  int iVar10;
  char *unaff_EBX;
  undefined1 *unaff_EBP;
  byte *unaff_ESI;
  byte *unaff_EDI;
  bool bVar11;
  undefined8 uVar12;
  
  uVar8 = *(uint *)(param_1 + 0x7f);
  cVar6 = (char)((uint)in_EAX >> 8);
  *unaff_EBX = *unaff_EBX + cVar6;
  pbVar9 = (byte *)(param_2 & uVar8 | *(uint *)(in_EAX + 0x7f));
  *pbVar9 = *pbVar9 + cVar6;
  bVar11 = *pbVar9 == 0;
  pbVar7 = (byte *)(param_1 + -1);
  if (pbVar7 == (byte *)0x0 || bVar11) {
    pbVar9 = (byte *)((uint)pbVar9 | *(uint *)(param_1 + 0x7e));
    *in_EAX = *in_EAX + (char)((uint)unaff_EBX >> 8);
    pcVar1 = (char *)(param_1 + -0x7dff80b1);
    cVar6 = *pcVar1;
    *pcVar1 = *pcVar1 + (char)unaff_EBX;
    in_EAX = (char *)CONCAT22((short)((uint)in_EAX >> 0x10),CONCAT11(0x51,(char)in_EAX));
    if (SCARRY1(cVar6,(char)unaff_EBX) != *pcVar1 < '\0') {
      *unaff_EDI = *unaff_ESI;
      *pbVar7 = *pbVar7 + (char)pbVar7;
      *pbVar7 = *pbVar7 + (char)pbVar7;
      *(byte **)pbVar9 = pbVar7 + *(int *)pbVar9;
      pbVar9 = pbVar7 + *(int *)((int)pbVar7 * 2);
      *pbVar9 = *pbVar9 + (char)pbVar9;
      unaff_EBP = &stack0xffffffdc;
      bVar11 = true;
      pbVar9 = pbVar7;
      unaff_ESI = pbVar7;
      goto LAB_007f526e;
    }
LAB_007f528f:
    uVar12 = XML_unicode_byte_type(in_EAX,pbVar9[1]);
    uVar8 = extraout_ECX;
  }
  else {
LAB_007f526e:
    if (bVar11) {
      return 0xffffffff;
    }
    in_EAX = (char *)CONCAT31((int3)((uint)in_EAX >> 8),*pbVar9);
    unaff_EDI = *(byte **)(unaff_EBP + 8);
    if (*pbVar9 != 0) goto LAB_007f528f;
    uVar8 = (uint)pbVar9[1];
    uVar12 = CONCAT44(pbVar9,(uint)unaff_EDI[pbVar9[1] + 0x4c]);
  }
  iVar10 = (int)((ulonglong)uVar12 >> 0x20);
  switch((int)uVar12) {
  case 5:
    if ((int)unaff_ESI - iVar10 < 2) {
      return 0xfffffffe;
    }
    break;
  case 6:
    if ((int)unaff_ESI - iVar10 < 3) {
      return 0xfffffffe;
    }
    goto LAB_007f52e1;
  case 7:
    if ((int)unaff_ESI - iVar10 < 4) {
      return 0xfffffffe;
    }
    break;
  case 0x13:
    uVar5 = XML_big2_scanRef(unaff_EDI,iVar10 + 2,unaff_ESI,*(undefined4 *)(unaff_EBP + 0x14));
    return uVar5;
  case 0x16:
  case 0x18:
switchD_007f52b1_caseD_16:
    pbVar9 = (byte *)(iVar10 + 2);
    if (pbVar9 == unaff_ESI) {
      return 0xffffffff;
    }
LAB_007f52f8:
    bVar2 = *pbVar9;
    in_EAX = (char *)CONCAT31((int3)((uint)in_EAX >> 8),bVar2);
    if (bVar2 == 0) {
      uVar8 = (uint)pbVar9[1];
      uVar12 = CONCAT44(pbVar9,(uint)unaff_EDI[pbVar9[1] + 0x4c]);
    }
    else {
      uVar12 = XML_unicode_byte_type(in_EAX,pbVar9[1]);
      uVar8 = extraout_ECX_00;
    }
    iVar10 = (int)((ulonglong)uVar12 >> 0x20);
    switch((int)uVar12) {
    case 5:
      bVar11 = SBORROW4((int)unaff_ESI - iVar10,2);
      iVar3 = ((int)unaff_ESI - iVar10) + -2;
      break;
    case 6:
      if ((int)unaff_ESI - iVar10 < 3) {
        return 0xfffffffe;
      }
      **(int **)(unaff_EBP + 0x14) = iVar10;
      return 0;
    case 7:
      bVar11 = SBORROW4((int)unaff_ESI - iVar10,4);
      iVar3 = ((int)unaff_ESI - iVar10) + -4;
      break;
    default:
      goto switchD_007f52b1_caseD_8;
    case 0x12:
      **(int **)(unaff_EBP + 0x14) = iVar10 + 2;
      return 9;
    case 0x16:
    case 0x18:
    case 0x19:
    case 0x1a:
    case 0x1b:
      goto switchD_007f5361_caseD_16;
    case 0x1d:
      in_EAX = (char *)(1 << ((byte)uVar8 & 0x1f));
      if ((*(uint *)(&DAT_00820fb8 +
                    (((uVar8 & 0xff) >> 5) + (uint)(byte)(&DAT_008215b8)[bVar2] * 8) * 4) &
          (uint)in_EAX) != 0) goto switchD_007f5361_caseD_16;
      goto LAB_007f52e1;
    }
    if (bVar11 != iVar3 < 0) {
      return 0xfffffffe;
    }
    break;
  case 0x1d:
    uVar4 = (uint)in_EAX & 0xff;
    in_EAX = (char *)(1 << ((byte)uVar8 & 0x1f));
    if ((*(uint *)(&DAT_00820fb8 +
                  (((uVar8 & 0xff) >> 5) + (uint)(byte)(&DAT_008214b8)[uVar4] * 8) * 4) &
        (uint)in_EAX) != 0) goto switchD_007f52b1_caseD_16;
LAB_007f52e1:
    **(int **)(unaff_EBP + 0x14) = iVar10;
    return 0;
  }
switchD_007f52b1_caseD_8:
  **(int **)(unaff_EBP + 0x14) = iVar10;
  return 0;
switchD_007f5361_caseD_16:
  pbVar9 = (byte *)(iVar10 + 2);
  if (pbVar9 == unaff_ESI) {
    return 0xffffffff;
  }
  goto LAB_007f52f8;
}


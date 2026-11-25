
/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Instruction at (ram,0x007f6e2a) overlaps instruction at (ram,0x007f6e27)
    */
/* WARNING (jumptable): Unable to track spacebase fully for stack */
/* WARNING: Unable to track spacebase fully for stack */

uint __fastcall XML_big2_scanCommentBody(int *param_1,undefined4 param_2)

{
  byte *pbVar1;
  undefined1 uVar2;
  char cVar3;
  char cVar4;
  char cVar5;
  byte bVar6;
  uint in_EAX;
  int iVar7;
  int *piVar8;
  char *pcVar9;
  uint uVar10;
  byte bVar11;
  undefined2 uVar12;
  int extraout_ECX;
  char *extraout_ECX_00;
  char *extraout_ECX_01;
  char cVar13;
  byte bVar15;
  char cVar16;
  uint *unaff_EBX;
  int unaff_EBP;
  char *unaff_EDI;
  int *piVar17;
  undefined2 in_CS;
  bool bVar18;
  int *unaff_retaddr;
  char *pcStack_4;
  byte *pbVar14;
  
  bVar6 = (byte)(in_EAX ^ 0x68);
  bVar15 = (byte)unaff_EBX;
  cVar16 = (char)((uint)unaff_EBX >> 8);
  cVar5 = (char)param_1;
  bVar11 = (byte)((uint)param_1 >> 8);
  uVar12 = (undefined2)((uint)param_1 >> 0x10);
  if ((char)in_EAX != 'h') {
    cRama500fed2 = cRama500fed2 + cVar16;
    pcVar9 = (char *)CONCAT22(uVar12,CONCAT11(bVar11 + *(char *)((in_EAX ^ 0x68) + 0x7f),cVar5));
    *(byte *)unaff_EBX = (char)*unaff_EBX + bVar15;
    *unaff_EDI = *unaff_EDI + cVar5;
    *pcVar9 = *pcVar9 + cVar16;
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  pcStack_4 = (char *)CONCAT22(pcStack_4._2_2_,in_CS);
  cVar4 = bVar6 + 0x14;
  pcVar9 = (char *)CONCAT31((int3)(in_EAX >> 8),cVar4);
  uVar10 = *unaff_EBX;
  cVar3 = (char)param_2 + (char)*unaff_EBX;
  cVar13 = cVar3 + (0xeb < bVar6);
  pbVar14 = (byte *)CONCAT31((int3)((uint)param_2 >> 8),cVar13);
  piVar17 = (int *)(unaff_EDI + 4);
  *(char **)unaff_EDI = pcVar9;
  if ((SCARRY1((char)param_2,(char)uVar10) != SCARRY1(cVar3,0xeb < bVar6)) == cVar13 < '\0') {
    param_1 = (int *)CONCAT22(uVar12,CONCAT11(0x6b,cVar5));
    *(undefined4 *)((int)unaff_EBX + 0x7f) = *(undefined4 *)((int)unaff_EBX + 0x7f);
    bVar18 = false;
  }
  else {
    *(byte *)(unaff_EBP + 0x7f) = *(byte *)(unaff_EBP + 0x7f) & bVar11;
    *pcVar9 = *pcVar9 + cVar4;
    *pcVar9 = *pcVar9 + cVar4;
    iVar7 = CONCAT31((int3)((uint)(pcVar9 + *param_1 + *unaff_EBX + *unaff_EBX + *unaff_EBX) >> 8),
                     (char)(pcVar9 + *param_1 + *unaff_EBX + *unaff_EBX + *unaff_EBX) +
                     (char)*unaff_EBX) + *unaff_EBX + *unaff_EBX;
    cVar4 = (char)iVar7;
    *(char *)unaff_EBX = (char)*unaff_EBX + cVar4;
    *(char *)unaff_EBX = (char)*unaff_EBX + cVar4;
    piVar8 = (int *)(iVar7 + *unaff_EBX);
    pcVar9 = (char *)((int)piVar8 + *piVar8);
    *pbVar14 = *pbVar14 + cVar16;
    *pcVar9 = *pcVar9 + bVar11;
    pbVar14[unaff_EBP * 2 + 0x7f] = pbVar14[unaff_EBP * 2 + 0x7f] + cVar5;
    cVar5 = (char)pcVar9;
    *(char *)(param_1 + 0x1fdb) = (char)param_1[0x1fdb] + cVar5;
    *pcVar9 = *pcVar9 + cVar5;
    piVar8 = (int *)CONCAT31((int3)((uint)pcVar9 >> 8),cVar5 + '!');
    *pbVar14 = *pbVar14 + cVar5 + '!';
    pcVar9 = (char *)((int)piVar8 + *piVar8);
    pbVar1 = (byte *)(unaff_EDI + 0x70);
    bVar18 = CARRY1(*pbVar1,bVar15);
    *pbVar1 = *pbVar1 + bVar15;
    if (bVar18 || *pbVar1 == 0) {
      iVar7 = 0x7f;
      if (pcStack_4 == (char *)0x7f) {
        return 0xffffffff;
      }
      if (cRam0000007f == '\0') {
        uVar10 = (uint)*(byte *)(bRam00000080 + 0xcb);
      }
      else {
        uVar10 = XML_unicode_byte_type();
        iVar7 = extraout_ECX;
      }
      switch(uVar10) {
      case 0x14:
        *unaff_retaddr = iVar7 + 2;
        return 0x21;
      default:
        *unaff_retaddr = iVar7;
        return 0;
      case 0x16:
      case 0x18:
        goto switchD_007f6ee5_caseD_2;
      case 0x1b:
        uVar10 = XML_big2_scanComment();
        return uVar10;
      }
    }
    unaff_EBP = *(int *)((int)piVar17 * 3);
    cVar5 = in((short)pbVar14);
    *(char *)piVar17 = cVar5;
    piVar17 = (int *)(unaff_EDI + 5);
  }
  iVar7 = *(int *)(unaff_EBP + 0x7f);
  pcVar9[-0x4aff8095] = pcVar9[-0x4aff8095] + (char)((uint)param_2 >> 8);
  uVar2 = in((short)pbVar14);
  *(undefined1 *)(*(int *)(*piVar17 * -0x7d) * -8) = uVar2;
  bVar6 = (char)pcVar9 + (char)((uint)pcVar9 >> 8) * 'l';
  pcVar9 = (char *)CONCAT22((short)((uint)pcVar9 >> 0x10),(ushort)bVar6);
  pbVar1 = (byte *)(((unaff_EBP - iVar7) - (uint)bVar18) + 0x7f);
  *pbVar1 = *pbVar1 & (byte)((uint)param_1 >> 8);
  *pcVar9 = *pcVar9 + bVar6;
  *(char **)pbVar14 = pcVar9 + *(int *)pbVar14;
  iVar7 = CONCAT31((int3)((uint)pcVar9 >> 8),bVar6 | (byte)*unaff_EBX) + *unaff_EBX;
  uVar10 = CONCAT31((int3)((uint)iVar7 >> 8),
                    (byte)iVar7 |
                    pbVar14[CONCAT31((int3)((uint)param_1 >> 8),(byte)param_1 | *pbVar14)] |
                    (byte)*unaff_EBX) + iRam05050506 + 0xa03070a;
  *unaff_EBX = *unaff_EBX | uVar10;
  return uVar10;
switchD_007f6ee5_caseD_2:
  pcVar9 = (char *)(iVar7 + 2);
  if (pcVar9 == pcStack_4) {
    return 0xffffffff;
  }
  do {
    if (*pcVar9 == '\0') {
      uVar10 = (uint)*(byte *)((byte)pcVar9[1] + 0xcb);
    }
    else {
      uVar10 = XML_unicode_byte_type();
      pcVar9 = extraout_ECX_00;
    }
    switch(uVar10) {
    default:
switchD_007f6f4f_caseD_b:
      *unaff_retaddr = (int)pcVar9;
      return 0;
    case 0x16:
    case 0x18:
      pcVar9 = pcVar9 + 2;
      if (pcVar9 == pcStack_4) {
        return 0xffffffff;
      }
      break;
    case 0x1e:
      if (pcVar9 + 2 == pcStack_4) {
        return 0xffffffff;
      }
      if (pcVar9[2] == '\0') {
        uVar10 = (uint)*(byte *)((byte)pcVar9[3] + 0xcb);
      }
      else {
        uVar10 = XML_unicode_byte_type();
        pcVar9 = extraout_ECX_01;
      }
      switch(uVar10) {
      case 9:
      case 10:
      case 0x15:
      case 0x1e:
        goto switchD_007f6f4f_caseD_b;
      }
    case 9:
    case 10:
    case 0x15:
      *unaff_retaddr = (int)pcVar9;
      return 0x10;
    }
  } while( true );
}


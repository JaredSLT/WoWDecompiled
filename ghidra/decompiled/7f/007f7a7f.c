
/* WARNING: Instruction at (ram,0x007f7b0a) overlaps instruction at (ram,0x007f7b07)
    */

undefined4 __fastcall
XmlCollectAttrSpans_Stride10(byte *param_1,int *param_2,undefined4 param_3,int param_4,undefined4 param_5,
            char *param_6)

{
  char cVar1;
  int *in_EAX;
  int *piVar2;
  char *pcVar3;
  uint uVar4;
  byte bVar6;
  int iVar5;
  int extraout_ECX;
  int extraout_ECX_00;
  byte extraout_DL;
  byte bVar7;
  int *unaff_EBX;
  undefined1 *unaff_EBP;
  char *unaff_ESI;
  char *unaff_EDI;
  bool bVar8;
  bool bVar9;
  
  bVar7 = *param_1;
  bVar6 = (byte)((uint)param_1 >> 8);
  *param_1 = *param_1 + bVar6;
  if ((POPCOUNT(*param_1) & 1U) == 0) {
    param_1 = (byte *)(uint)(byte)(((char)param_1 - *unaff_EDI) - CARRY1(bVar7,bVar6));
    unaff_EBX = (int *)register0x00000010;
  }
  else {
    *unaff_ESI = *unaff_ESI + (char)((uint)unaff_EBX >> 8);
    if ((POPCOUNT(*unaff_ESI) & 1U) != 0) {
      param_1[0x7a] = param_1[0x7a] + (char)param_2;
      *(char *)in_EAX = (char)*in_EAX + (char)in_EAX;
      piVar2 = (int *)((int)in_EAX + *unaff_EBX);
      cVar1 = (char)piVar2;
      *(char *)piVar2 = (char)*piVar2 + cVar1;
      *(char *)piVar2 = (char)*piVar2 + cVar1;
      *(char *)piVar2 = (char)*piVar2 + cVar1;
      *(char *)unaff_EBX = (char)*unaff_EBX + cVar1;
      *param_2 = (int)(*param_2 + (int)piVar2);
      *(char *)piVar2 = (char)*piVar2 + cVar1;
      *(char *)param_2 = (char)*param_2 + cVar1;
      *(char *)unaff_EBX = (char)*unaff_EBX + cVar1;
      pcVar3 = (char *)((int)piVar2 + *piVar2);
      *pcVar3 = *pcVar3 + (char)pcVar3;
      *pcVar3 = *pcVar3 + (char)pcVar3;
      pcVar3[-0x6f6f6f70] = pcVar3[-0x6f6f6f70] + (char)param_2;
      unaff_EBP = &stack0xfffffffc;
      unaff_ESI = (char *)(param_4 + 2);
      iVar5 = 1;
      param_4 = param_4 + 4;
      goto LAB_007f7ad5;
    }
  }
  *in_EAX = (int)(*in_EAX + (int)in_EAX);
  cVar1 = (char)param_1;
  *unaff_EDI = *unaff_EDI + cVar1;
  bVar7 = (byte)((uint)unaff_EBX >> 8);
  unaff_EBP[0x7f] = unaff_EBP[0x7f] ^ bVar7;
  bVar7 = bVar7 * '\x02';
  piVar2 = (int *)((uint)in_EAX & 0xffffff85);
  unaff_EBP[0x7f] = unaff_EBP[0x7f] | bVar7;
  unaff_EBP[-0x327af037] = unaff_EBP[-0x327af037] + (char)piVar2;
  *piVar2 = *piVar2 + (int)piVar2;
  pcVar3 = (char *)(CONCAT22((short)((uint)unaff_EBX >> 0x10),CONCAT11(bVar7,(char)unaff_EBX)) +
                   0x4d39104d);
  bVar9 = SCARRY1(*pcVar3,cVar1);
  *pcVar3 = *pcVar3 + cVar1;
  bVar8 = *pcVar3 < '\0';
  param_6 = unaff_EDI;
code_r0x007f7b29:
  if (bVar9 != bVar8) {
    *(char **)param_6 = unaff_ESI;
    param_6[0xc] = '\x01';
  }
  unaff_ESI = unaff_ESI + 2;
  iVar5 = 1;
  param_4 = *(int *)(unaff_EBP + 0xc) + 2;
LAB_007f7ad5:
  cVar1 = *unaff_ESI;
  *(int *)(unaff_EBP + 0xc) = param_4;
  if (cVar1 == '\0') {
    bVar7 = unaff_ESI[1];
    uVar4 = (uint)*(byte *)(bVar7 + 0x4c + *(int *)(unaff_EBP + 8));
    param_6 = *(char **)(unaff_EBP + 0x14);
  }
  else {
    uVar4 = XML_unicode_byte_type(cVar1);
    iVar5 = extraout_ECX;
    bVar7 = extraout_DL;
  }
  switch(uVar4) {
  case 3:
switchD_007f7b14_caseD_3:
    if (*(int *)(unaff_EBP + -4) < *(int *)(unaff_EBP + 0x10)) {
      param_4 = *(int *)(unaff_EBP + 0xc);
      unaff_ESI = unaff_ESI + 2;
      param_6[0xc] = '\0';
      param_4 = param_4 + 2;
      goto LAB_007f7ad5;
    }
    break;
  case 5:
  case 0x16:
  case 0x18:
  case 0x1d:
    if (iVar5 == 0) goto code_r0x007f7b23;
    break;
  case 6:
    if (iVar5 == 0) {
      if (*(int *)(unaff_EBP + -4) < *(int *)(unaff_EBP + 0x10)) {
        *(char **)param_6 = unaff_ESI;
        param_6[0xc] = '\x01';
      }
      iVar5 = 1;
    }
    param_4 = *(int *)(unaff_EBP + 0xc);
    *(int *)(unaff_EBP + 0xc) = param_4 + 1;
    unaff_ESI = unaff_ESI + 3;
    param_4 = param_4 + 3;
    goto LAB_007f7ad5;
  case 7:
    if (iVar5 == 0) {
      if (*(int *)(unaff_EBP + -4) < *(int *)(unaff_EBP + 0x10)) {
        *(char **)param_6 = unaff_ESI;
        param_6[0xc] = '\x01';
      }
      iVar5 = 1;
    }
    param_4 = *(int *)(unaff_EBP + 0xc);
    *(int *)(unaff_EBP + 0xc) = param_4 + 2;
    unaff_ESI = unaff_ESI + 4;
    param_4 = param_4 + 4;
    goto LAB_007f7ad5;
  case 9:
  case 10:
    if (iVar5 == 1) {
      iVar5 = 0;
      unaff_ESI = unaff_ESI + 2;
      param_4 = *(int *)(unaff_EBP + 0xc) + 2;
      goto LAB_007f7ad5;
    }
    if (iVar5 == 2) goto switchD_007f7b14_caseD_3;
    break;
  case 0xb:
  case 0x11:
    if (iVar5 != 2) {
      return *(undefined4 *)(unaff_EBP + -4);
    }
    break;
  case 0xc:
    if (iVar5 == 2) {
      bVar8 = *(int *)(unaff_EBP + -8) == 0xc;
      goto LAB_007f7bf9;
    }
    if (*(int *)(unaff_EBP + -4) < *(int *)(unaff_EBP + 0x10)) {
      *(undefined4 *)(param_6 + 4) = *(undefined4 *)(unaff_EBP + 0xc);
    }
    iVar5 = 2;
    unaff_ESI = unaff_ESI + 2;
    *(undefined4 *)(unaff_EBP + -8) = 0xc;
    param_4 = *(int *)(unaff_EBP + 0xc) + 2;
    goto LAB_007f7ad5;
  case 0xd:
    if (iVar5 != 2) {
      if (*(int *)(unaff_EBP + -4) < *(int *)(unaff_EBP + 0x10)) {
        *(undefined4 *)(param_6 + 4) = *(undefined4 *)(unaff_EBP + 0xc);
      }
      iVar5 = 2;
      unaff_ESI = unaff_ESI + 2;
      *(undefined4 *)(unaff_EBP + -8) = 0xd;
      param_4 = *(int *)(unaff_EBP + 0xc) + 2;
      goto LAB_007f7ad5;
    }
    bVar8 = *(int *)(unaff_EBP + -8) == 0xd;
LAB_007f7bf9:
    if (bVar8) {
      iVar5 = 0;
      if (*(int *)(unaff_EBP + -4) < *(int *)(unaff_EBP + 0x10)) {
        *(char **)(param_6 + 8) = unaff_ESI;
      }
      param_6 = param_6 + 0x10;
      unaff_ESI = unaff_ESI + 2;
      *(int *)(unaff_EBP + -4) = *(int *)(unaff_EBP + -4) + 1;
      *(char **)(unaff_EBP + 0x14) = param_6;
      param_4 = *(int *)(unaff_EBP + 0xc) + 2;
      goto LAB_007f7ad5;
    }
    break;
  case 0x15:
    if (iVar5 == 1) {
      iVar5 = 0;
      unaff_ESI = unaff_ESI + 2;
      param_4 = *(int *)(unaff_EBP + 0xc) + 2;
    }
    else {
      if (((iVar5 != 2) ||
          (param_6 = *(char **)(unaff_EBP + 0x14),
          *(int *)(unaff_EBP + 0x10) <= *(int *)(unaff_EBP + -4))) || (param_6[0xc] == '\0')) break;
      if (((unaff_ESI != *(char **)(param_6 + 4)) && (cVar1 == '\0')) && (bVar7 == 0x20)) {
        if (**(char **)(unaff_EBP + 0xc) == '\0') {
          if (unaff_ESI[3] == 0x20) goto LAB_007f7ca5;
          uVar4 = (uint)*(byte *)((byte)unaff_ESI[3] + 0x4c + *(int *)(unaff_EBP + 8));
        }
        else {
          uVar4 = XML_unicode_byte_type(**(char **)(unaff_EBP + 0xc));
          iVar5 = extraout_ECX_00;
        }
        if (uVar4 != *(uint *)(unaff_EBP + -8)) break;
      }
LAB_007f7ca5:
      param_4 = *(int *)(unaff_EBP + 0xc);
      unaff_ESI = unaff_ESI + 2;
      param_6[0xc] = '\0';
      param_4 = param_4 + 2;
    }
    goto LAB_007f7ad5;
  }
  unaff_ESI = unaff_ESI + 2;
  param_4 = *(int *)(unaff_EBP + 0xc) + 2;
  goto LAB_007f7ad5;
code_r0x007f7b23:
  bVar9 = SBORROW4(*(int *)(unaff_EBP + -4),*(int *)(unaff_EBP + 0x10));
  bVar8 = *(int *)(unaff_EBP + -4) - *(int *)(unaff_EBP + 0x10) < 0;
  goto code_r0x007f7b29;
}


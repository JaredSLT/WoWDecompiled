
char * __fastcall XML_big2_scanPiTarget(undefined4 param_1,char *param_2)

{
  char *pcVar1;
  int in_EAX;
  int iVar2;
  uint uVar3;
  uint extraout_ECX;
  uint extraout_ECX_00;
  int extraout_ECX_01;
  undefined4 uVar4;
  uint uVar5;
  uint uVar6;
  char *pcVar7;
  char *pcVar8;
  char *unaff_EDI;
  int iVar9;
  undefined8 uVar10;
  int unaff_retaddr;
  undefined1 *puStack00000004;
  int in_stack_00000010;
  char *in_stack_00000014;
  char *in_stack_00000018;
  undefined4 *in_stack_0000001c;
  undefined4 in_stack_00000088;
  
  pcVar1 = in_stack_00000018;
  pcVar7 = in_stack_00000014;
  iVar2 = in_stack_00000010;
  *param_2 = *param_2 +
             ((byte)((uint)unaff_retaddr >> 8) &
             (byte)((uint)*(undefined4 *)(unaff_retaddr + 0x7f) >> 8));
  iVar9 = in_EAX + 1;
  puStack00000004 = &stack0x0000000c;
  in_stack_00000088._3_1_ = in_stack_00000088._3_1_ - (char)&stack0x0000000c;
  *unaff_EDI = *unaff_EDI + (char)unaff_EDI;
  DAT_02010505 = DAT_02010505 + (char)unaff_EDI;
  if (in_stack_00000014 == in_stack_00000018) {
    return (char *)0xffffffff;
  }
  uVar4 = CONCAT31((int3)((uint)param_2 >> 8),*in_stack_00000014);
  if (*in_stack_00000014 == '\0') {
    uVar3 = (uint)(byte)in_stack_00000014[1];
    uVar10 = CONCAT44(uVar4,(uint)*(byte *)((byte)in_stack_00000014[1] + 0x4c + in_stack_00000010));
    puStack00000004 = &stack0x0000000c;
  }
  else {
    uVar10 = XML_unicode_byte_type(uVar4,in_stack_00000014[1],iVar9);
    uVar3 = extraout_ECX;
  }
  uVar6 = (uint)((ulonglong)uVar10 >> 0x20);
  switch((int)uVar10) {
  case 5:
    pcVar8 = pcVar7;
joined_r0x007f5d58:
    if ((int)pcVar1 - (int)pcVar8 < 2) {
      return (char *)0xfffffffe;
    }
    break;
  case 6:
joined_r0x007f5d6f:
    if ((int)pcVar1 - (int)pcVar7 < 3) {
      return (char *)0xfffffffe;
    }
  default:
switchD_007f5c54_caseD_8:
    *in_stack_0000001c = pcVar7;
    return (char *)0x0;
  case 7:
    if ((int)pcVar1 - (int)pcVar7 < 4) {
      return (char *)0xfffffffe;
    }
LAB_007f5dae:
    *in_stack_0000001c = pcVar7;
    return (char *)0x0;
  case 0x1d:
    uVar5 = uVar6 & 0xff;
    uVar6 = 1 << ((byte)uVar3 & 0x1f);
    if ((*(uint *)(&DAT_00820fb8 +
                  (((uVar3 & 0xff) >> 5) + (uint)(byte)(&DAT_008214b8)[uVar5] * 8) * 4) & uVar6) ==
        0) {
      *in_stack_0000001c = pcVar7;
      return (char *)0x0;
    }
  case 0x16:
  case 0x18:
    pcVar7 = pcVar7 + 2;
    if (pcVar7 == pcVar1) {
      return (char *)0xffffffff;
    }
    do {
      uVar4 = CONCAT31((int3)(uVar6 >> 8),*pcVar7);
      if (*pcVar7 == '\0') {
        uVar3 = (uint)(byte)pcVar7[1];
        uVar10 = CONCAT44(uVar4,(uint)*(byte *)((byte)pcVar7[1] + 0x4c + iVar2));
      }
      else {
        uVar10 = XML_unicode_byte_type(uVar4,pcVar7[1],iVar9);
        uVar3 = extraout_ECX_00;
      }
      uVar6 = (uint)((ulonglong)uVar10 >> 0x20);
      pcVar8 = pcVar7;
      switch((int)uVar10) {
      case 5:
        goto joined_r0x007f5d58;
      case 6:
        goto joined_r0x007f5d6f;
      case 7:
        if ((int)pcVar1 - (int)pcVar7 < 4) {
          return (char *)0xfffffffe;
        }
        *in_stack_0000001c = pcVar7;
        return (char *)0x0;
      default:
        goto switchD_007f5d11_caseD_8;
      case 9:
      case 10:
      case 0x15:
        iVar9 = XML_big2_checkPiTarget(iVar2,in_stack_00000014,pcVar7,&stack0x00000014);
        if (iVar9 == 0) goto LAB_007f5dae;
        pcVar8 = pcVar7 + 2;
        if (pcVar8 == pcVar1) {
          return (char *)0xffffffff;
        }
        iVar9 = (int)pcVar1 - (int)pcVar8;
        uVar4 = 0x3e;
        goto LAB_007f5dd0;
      case 0xf:
        iVar2 = XML_big2_checkPiTarget(iVar2,in_stack_00000014,pcVar7,&stack0x00000014);
        if (iVar2 == 0) goto switchD_007f5c54_caseD_8;
        pcVar8 = pcVar7 + 2;
        if (pcVar8 == pcVar1) {
          return (char *)0xffffffff;
        }
        if ((*pcVar8 == '\0') && (pcVar7[3] == '>')) {
          *in_stack_0000001c = pcVar7 + 4;
          return in_stack_00000014;
        }
        goto switchD_007f5d11_caseD_8;
      case 0x1d:
        uVar5 = uVar6 & 0xff;
        uVar6 = 1 << ((byte)uVar3 & 0x1f);
        if ((*(uint *)(&DAT_00820fb8 +
                      (((uVar3 & 0xff) >> 5) + (uint)(byte)(&DAT_008215b8)[uVar5] * 8) * 4) & uVar6)
            == 0) goto LAB_007f5dae;
      case 0x16:
      case 0x18:
      case 0x19:
      case 0x1a:
      case 0x1b:
        pcVar7 = pcVar7 + 2;
        if (pcVar7 == pcVar1) {
          return (char *)0xffffffff;
        }
      }
    } while( true );
  }
switchD_007f5d11_caseD_8:
  *in_stack_0000001c = pcVar8;
  return (char *)0x0;
LAB_007f5dd0:
  if (*pcVar8 == '\0') {
    uVar10 = CONCAT44(uVar4,(uint)*(byte *)((byte)pcVar8[1] + 0x4c + iVar2));
  }
  else {
    uVar10 = XML_unicode_byte_type(*pcVar8,pcVar8[1]);
    iVar9 = extraout_ECX_01;
    iVar2 = in_stack_00000010;
  }
  uVar4 = (undefined4)((ulonglong)uVar10 >> 0x20);
  switch((int)uVar10) {
  case 0:
  case 1:
  case 8:
    goto switchD_007f5d11_caseD_8;
  case 5:
    if (iVar9 < 2) {
      return (char *)0xfffffffe;
    }
  default:
    pcVar7 = pcVar8 + 2;
    iVar9 = iVar9 + -2;
    break;
  case 6:
    if (iVar9 < 3) {
      return (char *)0xfffffffe;
    }
    pcVar7 = pcVar8 + 3;
    iVar9 = iVar9 + -3;
    break;
  case 7:
    if (iVar9 < 4) {
      return (char *)0xfffffffe;
    }
    pcVar7 = pcVar8 + 4;
    iVar9 = iVar9 + -4;
    break;
  case 0xf:
    pcVar7 = pcVar8 + 2;
    iVar9 = iVar9 + -2;
    if (pcVar7 == pcVar1) {
      return (char *)0xffffffff;
    }
    if ((*pcVar7 == '\0') && (pcVar8[3] == (char)((ulonglong)uVar10 >> 0x20))) {
      *in_stack_0000001c = pcVar8 + 4;
      return in_stack_00000014;
    }
  }
  pcVar8 = pcVar7;
  if (pcVar7 == pcVar1) {
    return (char *)0xffffffff;
  }
  goto LAB_007f5dd0;
}


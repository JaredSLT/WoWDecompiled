
/* WARNING (jumptable): Stack frame is not setup normally: Input value of stackpointer is not used
    */
/* WARNING (jumptable): Unable to track spacebase fully for stack */

int __fastcall WalkOpcodeJumptable_DAT_008122c8(undefined4 param_1,int param_2)

{
  byte bVar1;
  uint uVar2;
  int iVar3;
  uint unaff_EBX;
  int unaff_EBP;
  byte *unaff_ESI;
  byte *pbVar4;
  int unaff_EDI;
  
switchD_00721b13_caseD_a:
  do {
    unaff_ESI = unaff_ESI + CONCAT11(unaff_ESI[1],unaff_ESI[2]);
  } while (*unaff_ESI == 0x41);
  goto switchD_00721b13_caseD_1;
LAB_00721af4:
  do {
    bVar1 = *unaff_ESI;
    uVar2 = (uint)bVar1;
    if (bVar1 < 0x50) {
      if (0x50 < uVar2) {
        return -1;
      }
    }
    else {
      uVar2 = 0x50;
    }
                    /* WARNING (jumptable): Sanity check requires truncation of jumptable */
                    /* WARNING: Could not find normalized switch variable to match jumptable */
    switch(*(undefined1 *)(uVar2 + 0x721cb0)) {
    case 0:
      if (param_2 < 0) {
        *(int *)(unaff_EBP + -4) = unaff_EDI;
        param_2 = unaff_EDI;
      }
      else if (param_2 != unaff_EDI) {
        return -1;
      }
      if (bVar1 != 0x41) {
        return param_2;
      }
      unaff_ESI = unaff_ESI + 3;
      unaff_EDI = 0;
      goto LAB_00721af4;
    case 1:
switchD_00721b13_caseD_1:
      unaff_ESI = unaff_ESI + (byte)(&DAT_008122c8)[*unaff_ESI];
      break;
    case 3:
      return -2;
    case 4:
      unaff_ESI = unaff_ESI + 1;
    case 2:
      unaff_EDI = unaff_EDI + 1;
      unaff_ESI = unaff_ESI + 1;
      goto LAB_00721af4;
    case 5:
      unaff_EDI = unaff_EDI + 1;
      unaff_ESI = unaff_ESI + 2;
      if ((unaff_EBX & 0x800) != 0) {
        bVar1 = *unaff_ESI;
        while ((bVar1 & 0xc0) == 0x80) {
          pbVar4 = unaff_ESI + 1;
          unaff_ESI = unaff_ESI + 1;
          bVar1 = *pbVar4;
        }
      }
      goto LAB_00721af4;
    case 6:
      pbVar4 = unaff_ESI + 4;
      unaff_EDI = unaff_EDI + (uint)CONCAT11(unaff_ESI[1],unaff_ESI[2]);
      unaff_ESI = pbVar4;
      if ((unaff_EBX & 0x800) != 0) {
        bVar1 = *pbVar4;
        while ((bVar1 & 0x80) == 0x80) {
          pbVar4 = unaff_ESI + 1;
          unaff_ESI = unaff_ESI + 1;
          bVar1 = *pbVar4;
        }
      }
      goto LAB_00721af4;
    case 7:
      unaff_EDI = unaff_EDI + (uint)CONCAT11(unaff_ESI[1],unaff_ESI[2]);
      unaff_ESI = unaff_ESI + 4;
      goto LAB_00721af4;
    case 8:
      goto switchD_00721b13_caseD_8;
    case 9:
      unaff_ESI = unaff_ESI + (CONCAT11(unaff_ESI[1],unaff_ESI[2]) - 0x21);
switchD_00721b13_caseD_8:
      switch(unaff_ESI[0x21]) {
      case 0x33:
      case 0x34:
      case 0x37:
      case 0x38:
        goto LAB_00721c74;
      default:
        unaff_EDI = unaff_EDI + 1;
        unaff_ESI = unaff_ESI + 0x21;
        goto LAB_00721af4;
      case 0x39:
      case 0x3a:
        if ((uint)CONCAT11(unaff_ESI[0x22],unaff_ESI[0x23]) ==
            (uint)CONCAT11(unaff_ESI[0x24],unaff_ESI[0x25])) {
          unaff_EDI = unaff_EDI + (uint)CONCAT11(unaff_ESI[0x22],unaff_ESI[0x23]);
          unaff_ESI = unaff_ESI + 0x26;
          goto LAB_00721af4;
        }
LAB_00721c74:
        return -1;
      }
    case 10:
      goto switchD_00721b13_caseD_a;
    case 0xb:
      goto switchD_00721b13_caseD_b;
    case 0xc:
      goto LAB_00721c74;
    }
  } while( true );
switchD_00721b13_caseD_b:
  iVar3 = Pcre_OpcodeRunLength_721cb0();
  if (iVar3 < 0) {
    return iVar3;
  }
  unaff_EDI = unaff_EDI + iVar3;
  do {
    pbVar4 = unaff_ESI + CONCAT11(unaff_ESI[1],unaff_ESI[2]);
    unaff_ESI = unaff_ESI + CONCAT11(unaff_ESI[1],unaff_ESI[2]);
  } while (*pbVar4 == 0x41);
  param_2 = *(int *)(unaff_EBP + -4);
  unaff_ESI = unaff_ESI + 3;
  goto LAB_00721af4;
}


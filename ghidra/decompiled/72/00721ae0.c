
int __fastcall Pcre_OpcodeRunLength_721cb0(byte *param_1,uint param_2)

{
  byte bVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  byte *pbVar6;
  bool bVar7;
  int local_8;
  
  iVar5 = -1;
  local_8 = -1;
  do {
    iVar4 = iVar5;
    param_1 = param_1 + 3;
    iVar5 = 0;
LAB_00721af4:
    bVar1 = *param_1;
    uVar3 = (uint)bVar1;
    if (bVar1 < 0x50) {
      if (0x50 < uVar3) {
        return -1;
      }
    }
    else {
      uVar3 = 0x50;
    }
                    /* WARNING (jumptable): Sanity check requires truncation of jumptable */
                    /* WARNING: Could not find normalized switch variable to match jumptable */
    switch(*(undefined1 *)(uVar3 + 0x721cb0)) {
    case 0:
      iVar2 = iVar5;
      if ((-1 < iVar4) && (bVar7 = iVar4 != iVar5, iVar5 = iVar4, iVar2 = local_8, bVar7)) {
LAB_00721c74:
        return -1;
      }
      local_8 = iVar2;
      if (bVar1 != 0x41) {
        return iVar5;
      }
      break;
    case 2:
      goto switchD_00721b13_caseD_2;
    case 3:
      return -2;
    case 4:
      param_1 = param_1 + 1;
switchD_00721b13_caseD_2:
      iVar5 = iVar5 + 1;
      param_1 = param_1 + 1;
      goto LAB_00721af4;
    case 5:
      iVar5 = iVar5 + 1;
      param_1 = param_1 + 2;
      if ((param_2 & 0x800) != 0) {
        bVar1 = *param_1;
        while ((bVar1 & 0xc0) == 0x80) {
          pbVar6 = param_1 + 1;
          param_1 = param_1 + 1;
          bVar1 = *pbVar6;
        }
      }
      goto LAB_00721af4;
    case 6:
      pbVar6 = param_1 + 4;
      iVar5 = iVar5 + (uint)CONCAT11(param_1[1],param_1[2]);
      param_1 = pbVar6;
      if ((param_2 & 0x800) != 0) {
        bVar1 = *pbVar6;
        while ((bVar1 & 0x80) == 0x80) {
          pbVar6 = param_1 + 1;
          param_1 = param_1 + 1;
          bVar1 = *pbVar6;
        }
      }
      goto LAB_00721af4;
    case 7:
      iVar5 = iVar5 + (uint)CONCAT11(param_1[1],param_1[2]);
      param_1 = param_1 + 4;
      goto LAB_00721af4;
    case 8:
      goto switchD_00721b13_caseD_8;
    case 9:
      param_1 = param_1 + (CONCAT11(param_1[1],param_1[2]) - 0x21);
switchD_00721b13_caseD_8:
      switch(param_1[0x21]) {
      case 0x33:
      case 0x34:
      case 0x37:
      case 0x38:
        goto LAB_00721c74;
      default:
        iVar5 = iVar5 + 1;
        param_1 = param_1 + 0x21;
        break;
      case 0x39:
      case 0x3a:
        if ((uint)CONCAT11(param_1[0x22],param_1[0x23]) !=
            (uint)CONCAT11(param_1[0x24],param_1[0x25])) {
          return -1;
        }
        iVar5 = iVar5 + (uint)CONCAT11(param_1[0x22],param_1[0x23]);
        param_1 = param_1 + 0x26;
      }
      goto LAB_00721af4;
    case 10:
      do {
        param_1 = param_1 + CONCAT11(param_1[1],param_1[2]);
      } while (*param_1 == 0x41);
    case 1:
      param_1 = param_1 + (byte)(&DAT_008122c8)[*param_1];
      goto LAB_00721af4;
    case 0xb:
      goto switchD_00721b13_caseD_b;
    case 0xc:
      goto LAB_00721c74;
    }
  } while( true );
switchD_00721b13_caseD_b:
  iVar4 = Pcre_OpcodeRunLength_721cb0();
  if (iVar4 < 0) {
    return iVar4;
  }
  iVar5 = iVar5 + iVar4;
  do {
    pbVar6 = param_1 + CONCAT11(param_1[1],param_1[2]);
    param_1 = param_1 + CONCAT11(param_1[1],param_1[2]);
  } while (*pbVar6 == 0x41);
  iVar4 = local_8;
  param_1 = param_1 + 3;
  goto LAB_00721af4;
}


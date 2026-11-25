
undefined4 __fastcall Pcre_AcceptBytecodeMask(undefined4 param_1,byte *param_2,int param_3)

{
  byte *pbVar1;
  byte bVar2;
  bool bVar3;
  byte *pbVar4;
  int iVar5;
  
  pbVar4 = (byte *)UpdateMaskedByte_via_DAT_008122c8(0,1);
  while (pbVar4 < param_2) {
    if (0x4f < *pbVar4) {
      if (CONCAT11(pbVar4[1],pbVar4[2]) == 0) {
        return 1;
      }
      bVar3 = false;
      do {
        if ((!bVar3) && (iVar5 = Pcre_AcceptBytecodeMask(param_3), iVar5 != 0)) {
          bVar3 = true;
        }
        pbVar1 = pbVar4 + CONCAT11(pbVar4[1],pbVar4[2]);
        pbVar4 = pbVar4 + CONCAT11(pbVar4[1],pbVar4[2]);
      } while (*pbVar1 == 0x41);
      if (!bVar3) {
        return 0;
      }
      goto switchD_00723bd7_caseD_10;
    }
    switch(*pbVar4) {
    case 5:
    case 6:
    case 7:
    case 8:
    case 9:
    case 10:
    case 0xb:
    case 0xc:
    case 0xd:
    case 0xe:
    case 0xf:
    case 0x15:
    case 0x16:
    case 0x17:
    case 0x1a:
    case 0x1b:
    case 0x20:
    case 0x23:
    case 0x24:
    case 0x29:
    case 0x2c:
    case 0x2d:
    case 0x32:
      goto switchD_00723bd7_caseD_5;
    case 0x18:
    case 0x19:
    case 0x1c:
    case 0x1d:
    case 0x1e:
    case 0x1f:
      if (param_3 != 0) {
        bVar2 = pbVar4[2];
        while ((bVar2 & 0xc0) == 0x80) {
          pbVar1 = pbVar4 + 3;
          pbVar4 = pbVar4 + 1;
          bVar2 = *pbVar1;
        }
      }
      break;
    case 0x3b:
    case 0x3c:
      pbVar4 = pbVar4 + 0x21;
      goto LAB_00723bed;
    case 0x3d:
      pbVar4 = pbVar4 + CONCAT11(pbVar4[1],pbVar4[2]);
LAB_00723bed:
      switch(*pbVar4) {
      case 0x33:
      case 0x34:
      case 0x37:
      case 0x38:
        break;
      default:
switchD_00723bd7_caseD_5:
        return 0;
      case 0x39:
      case 0x3a:
        if (CONCAT11(pbVar4[1],pbVar4[2]) != 0) {
          return 0;
        }
      }
      break;
    case 0x41:
    case 0x42:
    case 0x43:
    case 0x44:
      goto switchD_00723bd7_caseD_41;
    }
switchD_00723bd7_caseD_10:
    pbVar4 = (byte *)UpdateMaskedByte_via_DAT_008122c8(0,1);
  }
switchD_00723bd7_caseD_41:
  return 1;
}


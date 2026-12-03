
/* WARNING (jumptable): Unable to track spacebase fully for stack */

undefined4 __fastcall CONCAT31_XmlClassifyXmlDeclTarget_XmlClassifyXmlDeclTarget(byte param_1)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  byte *pbVar5;
  undefined4 unaff_EBX;
  int iVar6;
  int unaff_EBP;
  byte *unaff_ESI;
  byte *pbVar7;
  byte *unaff_EDI;
  
  iVar4 = CONCAT31((int3)((uint)unaff_EBX >> 8),(byte)unaff_EBX >> (param_1 & 0x1f));
  iVar6 = iVar4 + -1;
  if ((int)unaff_EDI - (int)unaff_ESI < 2) {
    return 0xfffffffe;
  }
  iVar2 = (**(code **)(iVar4 + 0x157))(iVar6);
  if (iVar2 != 0) {
    unaff_ESI = unaff_ESI + 2;
    if (unaff_ESI == unaff_EDI) {
      return 0xffffffff;
    }
    iVar2 = (int)unaff_EDI - (int)unaff_ESI;
    do {
      pbVar7 = unaff_ESI;
      switch(*(undefined1 *)(*unaff_ESI + 0x4c + iVar6)) {
      case 5:
        if (iVar2 < 2) {
          return 0xfffffffe;
        }
        iVar3 = (**(code **)(iVar4 + 0x14b))(iVar6,unaff_ESI);
        if (iVar3 == 0) goto switchD_007eed37_caseD_8;
        unaff_ESI = unaff_ESI + 2;
        iVar2 = iVar2 + -2;
        break;
      case 6:
        if (iVar2 < 3) {
          return 0xfffffffe;
        }
        iVar3 = (**(code **)(iVar4 + 0x14f))(iVar6,unaff_ESI);
        if (iVar3 == 0) goto switchD_007eec6c_caseD_8;
        unaff_ESI = unaff_ESI + 3;
        iVar2 = iVar2 + -3;
        break;
      case 7:
        if (iVar2 < 4) {
          return 0xfffffffe;
        }
        iVar3 = (**(code **)(iVar4 + 0x153))(iVar6,unaff_ESI);
        if (iVar3 == 0) goto switchD_007eec6c_caseD_1d;
        unaff_ESI = unaff_ESI + 4;
        iVar2 = iVar2 + -4;
        break;
      default:
        goto switchD_007eed37_caseD_8;
      case 9:
      case 10:
      case 0x15:
        iVar2 = XmlClassifyXmlDeclTarget(iVar6,*(undefined4 *)(unaff_EBP + -4),unaff_ESI,unaff_EBP + 0xc);
        if (iVar2 == 0) goto switchD_007eec6c_caseD_1d;
        pbVar5 = *(byte **)(unaff_EBP + 0x10);
        unaff_ESI = unaff_ESI + 1;
        if (unaff_ESI == pbVar5) {
          return 0xffffffff;
        }
        iVar2 = (int)pbVar5 - (int)unaff_ESI;
        goto LAB_007eedf0;
      case 0xf:
        iVar4 = XmlClassifyXmlDeclTarget(iVar6,*(undefined4 *)(unaff_EBP + -4),unaff_ESI,unaff_EBP + 0xc);
        if (iVar4 == 0) goto switchD_007eec6c_caseD_8;
        pbVar7 = unaff_ESI + 1;
        if (pbVar7 == *(byte **)(unaff_EBP + 0x10)) {
          return 0xffffffff;
        }
        if (*pbVar7 == 0x3e) {
          uVar1 = *(undefined4 *)(unaff_EBP + 0xc);
          **(undefined4 **)(unaff_EBP + 0x14) = unaff_ESI + 2;
          return uVar1;
        }
        goto switchD_007eed37_caseD_8;
      case 0x16:
      case 0x18:
      case 0x19:
      case 0x1a:
      case 0x1b:
        unaff_ESI = unaff_ESI + 1;
        iVar2 = iVar2 + -1;
        break;
      case 0x1d:
        goto switchD_007eec6c_caseD_1d;
      }
      if (unaff_ESI == *(byte **)(unaff_EBP + 0x10)) {
        return 0xffffffff;
      }
    } while( true );
  }
switchD_007eec6c_caseD_8:
  **(undefined4 **)(unaff_EBP + 0x14) = unaff_ESI;
  return 0;
LAB_007eedf0:
  pbVar7 = unaff_ESI;
  switch(*(undefined1 *)(*unaff_ESI + 0x4c + iVar6)) {
  case 0:
  case 1:
  case 8:
switchD_007eed37_caseD_8:
    **(undefined4 **)(unaff_EBP + 0x14) = pbVar7;
    return 0;
  default:
    pbVar7 = unaff_ESI + 1;
    iVar2 = iVar2 + -1;
    break;
  case 5:
    if (iVar2 < 2) {
      return 0xfffffffe;
    }
    iVar3 = (**(code **)(iVar4 + 0x163))(iVar6,unaff_ESI);
    if (iVar3 != 0) goto switchD_007eed37_caseD_8;
    pbVar7 = unaff_ESI + 2;
    iVar2 = iVar2 + -2;
    break;
  case 6:
    if (iVar2 < 3) {
      return 0xfffffffe;
    }
    iVar3 = (**(code **)(iVar4 + 0x167))(iVar6,unaff_ESI);
    if (iVar3 != 0) goto switchD_007eec6c_caseD_8;
    pbVar7 = unaff_ESI + 3;
    iVar2 = iVar2 + -3;
    break;
  case 7:
    if (iVar2 < 4) {
      return 0xfffffffe;
    }
    iVar3 = (**(code **)(iVar4 + 0x16b))(iVar6,unaff_ESI);
    if (iVar3 != 0) {
switchD_007eec6c_caseD_1d:
      **(undefined4 **)(unaff_EBP + 0x14) = unaff_ESI;
      return 0;
    }
    pbVar7 = unaff_ESI + 4;
    iVar2 = iVar2 + -4;
    break;
  case 0xf:
    pbVar7 = unaff_ESI + 1;
    iVar2 = iVar2 + -1;
    if (pbVar7 == pbVar5) {
      return 0xffffffff;
    }
    if (*pbVar7 == 0x3e) {
      uVar1 = *(undefined4 *)(unaff_EBP + 0xc);
      **(undefined4 **)(unaff_EBP + 0x14) = unaff_ESI + 2;
      return uVar1;
    }
  }
  pbVar5 = *(byte **)(unaff_EBP + 0x10);
  unaff_ESI = pbVar7;
  if (pbVar7 == pbVar5) {
    return 0xffffffff;
  }
  goto LAB_007eedf0;
}



undefined4 XML_little2_ignoreSectionTok(int param_1,byte *param_2,byte *param_3,undefined4 *param_4)

{
  byte *pbVar1;
  undefined3 uVar2;
  byte *extraout_ECX;
  byte *pbVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  longlong lVar7;
  
  pbVar1 = param_3 + -(int)param_2;
  iVar6 = 0;
  if (((uint)pbVar1 & 1) != 0) {
    pbVar1 = param_2 + ((uint)pbVar1 & 0xfffffffe);
    param_3 = pbVar1;
  }
  if (param_2 == param_3) {
    return 0xffffffff;
  }
  iVar4 = (int)param_3 - (int)param_2;
  do {
    if (param_2[1] == 0) {
      lVar7 = CONCAT44(iVar4,(uint)*(byte *)(*param_2 + 0x4c + param_1));
      pbVar3 = param_2;
    }
    else {
      lVar7 = XML_unicode_byte_type(CONCAT31((int3)((uint)pbVar1 >> 8),param_2[1]),*param_2);
      pbVar3 = extraout_ECX;
    }
    iVar5 = (int)((ulonglong)lVar7 >> 0x20);
    pbVar1 = (byte *)lVar7;
    uVar2 = (undefined3)((ulonglong)lVar7 >> 8);
    param_2 = pbVar3;
    switch(pbVar1) {
    case (byte *)0x0:
    case (byte *)0x1:
    case (byte *)0x8:
      *param_4 = pbVar3;
      return 0;
    case (byte *)0x2:
      param_2 = pbVar3 + 2;
      iVar4 = iVar5 + -2;
      if (param_2 == param_3) {
        return 0xffffffff;
      }
      pbVar1 = (byte *)CONCAT31(uVar2,pbVar3[3]);
      if ((pbVar3[3] == 0) && (*param_2 == 0x21)) {
        param_2 = pbVar3 + 4;
        iVar4 = iVar5 + -4;
        if (param_2 == param_3) {
          return 0xffffffff;
        }
        pbVar1 = (byte *)CONCAT31(uVar2,pbVar3[5]);
        lVar7 = CONCAT44(iVar4,pbVar1);
        if ((pbVar3[5] == 0) && (*param_2 == 0x5b)) {
          iVar6 = iVar6 + 1;
          goto switchD_007f4387_caseD_3;
        }
      }
      break;
    case (byte *)0x4:
      param_2 = pbVar3 + 2;
      iVar4 = iVar5 + -2;
      if (param_2 == param_3) {
        return 0xffffffff;
      }
      pbVar1 = (byte *)CONCAT31(uVar2,pbVar3[3]);
      if ((pbVar3[3] == 0) && (*param_2 == 0x5d)) {
        param_2 = pbVar3 + 4;
        iVar4 = iVar5 + -4;
        if (param_2 == param_3) {
          return 0xffffffff;
        }
        pbVar1 = (byte *)CONCAT31(uVar2,pbVar3[5]);
        if ((pbVar3[5] == 0) && (*param_2 == 0x3e)) {
          param_2 = pbVar3 + 6;
          iVar4 = iVar5 + -6;
          if (iVar6 == 0) {
            *param_4 = param_2;
            return 0x2a;
          }
          iVar6 = iVar6 + -1;
        }
      }
      break;
    case (byte *)0x5:
      if (lVar7 < 0x200000000) {
        return 0xfffffffe;
      }
    default:
switchD_007f4387_caseD_3:
      pbVar1 = (byte *)lVar7;
      param_2 = param_2 + 2;
      iVar4 = (int)((ulonglong)lVar7 >> 0x20) + -2;
      break;
    case (byte *)0x6:
      if (lVar7 < 0x300000000) {
        return 0xfffffffe;
      }
      param_2 = pbVar3 + 3;
      iVar4 = iVar5 + -3;
      break;
    case (byte *)0x7:
      if (lVar7 < 0x400000000) {
        return 0xfffffffe;
      }
      param_2 = pbVar3 + 4;
      iVar4 = iVar5 + -4;
    }
    if (param_2 == param_3) {
      return 0xffffffff;
    }
  } while( true );
}


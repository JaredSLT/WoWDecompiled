
undefined4 XML_big2_scanPoundName(int param_1,byte *param_2,byte *param_3,undefined4 *param_4)

{
  byte bVar1;
  byte *pbVar2;
  uint uVar3;
  uint uVar4;
  uint extraout_ECX;
  uint extraout_ECX_00;
  undefined4 unaff_EBX;
  uint uVar5;
  undefined8 uVar6;
  
  if (param_2 == param_3) {
    return 0xffffffff;
  }
  bVar1 = *param_2;
  uVar5 = CONCAT31((int3)((uint)unaff_EBX >> 8),bVar1);
  if (bVar1 == 0) {
    uVar4 = (uint)param_2[1];
    uVar3 = (uint)*(byte *)(param_2[1] + 0x4c + param_1);
  }
  else {
    uVar6 = XML_unicode_byte_type(uVar5,param_2[1]);
    param_2 = (byte *)((ulonglong)uVar6 >> 0x20);
    uVar3 = (uint)uVar6;
    uVar4 = extraout_ECX;
  }
  switch(uVar3) {
  case 5:
    if ((int)param_3 - (int)param_2 < 2) {
      return 0xfffffffe;
    }
    goto switchD_007f734d_caseD_8;
  case 6:
joined_r0x007f73aa:
    if ((int)param_3 - (int)param_2 < 3) {
      return 0xfffffffe;
    }
    break;
  case 7:
    if ((int)param_3 - (int)param_2 < 4) {
      return 0xfffffffe;
    }
switchD_007f734d_caseD_8:
    *param_4 = param_2;
    return 0;
  case 0x16:
  case 0x18:
switchD_007f72a1_caseD_16:
    do {
      pbVar2 = param_2 + 2;
      if (pbVar2 == param_3) {
        return 0xffffffec;
      }
      bVar1 = *pbVar2;
      uVar5 = CONCAT31((int3)(uVar5 >> 8),bVar1);
      if (bVar1 == 0) {
        uVar4 = (uint)param_2[3];
        uVar6 = CONCAT44(pbVar2,(uint)*(byte *)(param_2[3] + 0x4c + param_1));
      }
      else {
        uVar6 = XML_unicode_byte_type(uVar5,param_2[3]);
        uVar4 = extraout_ECX_00;
      }
      param_2 = (byte *)((ulonglong)uVar6 >> 0x20);
      switch((int)uVar6) {
      case 5:
        if ((int)param_3 - (int)param_2 < 2) {
          return 0xfffffffe;
        }
        goto switchD_007f734d_caseD_8;
      case 6:
        goto joined_r0x007f73aa;
      case 7:
        if ((int)param_3 - (int)param_2 < 4) {
          return 0xfffffffe;
        }
        *param_4 = param_2;
        return 0;
      default:
        goto switchD_007f734d_caseD_8;
      case 9:
      case 10:
      case 0xb:
      case 0x15:
      case 0x1e:
      case 0x20:
      case 0x24:
        *param_4 = param_2;
        return 0x14;
      case 0x1d:
        uVar5 = 1 << ((byte)uVar4 & 0x1f);
        if ((*(uint *)(&DAT_00820fb8 +
                      (((uVar4 & 0xff) >> 5) + (uint)(byte)(&DAT_008215b8)[bVar1] * 8) * 4) & uVar5)
            == 0) goto switchD_007f72a1_caseD_8;
      case 0x16:
      case 0x18:
      case 0x19:
      case 0x1a:
      case 0x1b:
      }
    } while( true );
  case 0x1d:
    uVar5 = 1 << ((byte)uVar4 & 0x1f);
    if ((*(uint *)(&DAT_00820fb8 +
                  (((uVar4 & 0xff) >> 5) + (uint)(byte)(&DAT_008214b8)[bVar1] * 8) * 4) & uVar5) !=
        0) goto switchD_007f72a1_caseD_16;
  }
switchD_007f72a1_caseD_8:
  *param_4 = param_2;
  return 0;
}


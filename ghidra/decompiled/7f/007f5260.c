
undefined4 XML_big2_nameTok(int param_1,byte *param_2,byte *param_3,undefined4 *param_4)

{
  byte bVar1;
  int iVar2;
  uint uVar3;
  undefined4 uVar4;
  uint uVar5;
  uint extraout_ECX;
  uint extraout_ECX_00;
  undefined4 unaff_EBX;
  uint uVar6;
  bool bVar7;
  undefined8 uVar8;
  
  if (param_2 == param_3) {
    return 0xffffffff;
  }
  bVar1 = *param_2;
  uVar6 = CONCAT31((int3)((uint)unaff_EBX >> 8),bVar1);
  if (bVar1 == 0) {
    uVar5 = (uint)param_2[1];
    uVar3 = (uint)*(byte *)(param_2[1] + 0x4c + param_1);
  }
  else {
    uVar8 = XML_unicode_byte_type(uVar6,param_2[1]);
    param_2 = (byte *)((ulonglong)uVar8 >> 0x20);
    uVar3 = (uint)uVar8;
    uVar5 = extraout_ECX;
  }
  switch(uVar3) {
  case 5:
    if ((int)param_3 - (int)param_2 < 2) {
      return 0xfffffffe;
    }
    break;
  case 6:
    if ((int)param_3 - (int)param_2 < 3) {
      return 0xfffffffe;
    }
    goto LAB_007f52e1;
  case 7:
    if ((int)param_3 - (int)param_2 < 4) {
      return 0xfffffffe;
    }
    break;
  case 0x13:
    uVar4 = XML_big2_scanRef(param_1,param_2 + 2,param_3,param_4);
    return uVar4;
  case 0x16:
  case 0x18:
switchD_007f52b1_caseD_16:
    param_2 = param_2 + 2;
    if (param_2 == param_3) {
      return 0xffffffff;
    }
LAB_007f52f8:
    bVar1 = *param_2;
    uVar6 = CONCAT31((int3)(uVar6 >> 8),bVar1);
    if (bVar1 == 0) {
      uVar5 = (uint)param_2[1];
      uVar8 = CONCAT44(param_2,(uint)*(byte *)(param_2[1] + 0x4c + param_1));
    }
    else {
      uVar8 = XML_unicode_byte_type(uVar6,param_2[1]);
      uVar5 = extraout_ECX_00;
    }
    param_2 = (byte *)((ulonglong)uVar8 >> 0x20);
    switch((int)uVar8) {
    case 5:
      bVar7 = SBORROW4((int)param_3 - (int)param_2,2);
      iVar2 = ((int)param_3 - (int)param_2) + -2;
      break;
    case 6:
      if ((int)param_3 - (int)param_2 < 3) {
        return 0xfffffffe;
      }
      *param_4 = param_2;
      return 0;
    case 7:
      bVar7 = SBORROW4((int)param_3 - (int)param_2,4);
      iVar2 = ((int)param_3 - (int)param_2) + -4;
      break;
    default:
      goto switchD_007f52b1_caseD_8;
    case 0x12:
      *param_4 = param_2 + 2;
      return 9;
    case 0x16:
    case 0x18:
    case 0x19:
    case 0x1a:
    case 0x1b:
      goto switchD_007f5361_caseD_16;
    case 0x1d:
      uVar6 = 1 << ((byte)uVar5 & 0x1f);
      if ((*(uint *)(&DAT_00820fb8 +
                    (((uVar5 & 0xff) >> 5) + (uint)(byte)(&DAT_008215b8)[bVar1] * 8) * 4) & uVar6)
          != 0) goto switchD_007f5361_caseD_16;
      goto LAB_007f52e1;
    }
    if (bVar7 != iVar2 < 0) {
      return 0xfffffffe;
    }
    break;
  case 0x1d:
    uVar6 = 1 << ((byte)uVar5 & 0x1f);
    if ((*(uint *)(&DAT_00820fb8 +
                  (((uVar5 & 0xff) >> 5) + (uint)(byte)(&DAT_008214b8)[bVar1] * 8) * 4) & uVar6) !=
        0) goto switchD_007f52b1_caseD_16;
LAB_007f52e1:
    *param_4 = param_2;
    return 0;
  }
switchD_007f52b1_caseD_8:
  *param_4 = param_2;
  return 0;
switchD_007f5361_caseD_16:
  param_2 = param_2 + 2;
  if (param_2 == param_3) {
    return 0xffffffff;
  }
  goto LAB_007f52f8;
}


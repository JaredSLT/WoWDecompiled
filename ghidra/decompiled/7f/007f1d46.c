
undefined4 __fastcall
CONCAT31_XML_unicode_byte_type_XML_little2_scanXNameOrCharRef_CONCAT31_CONCAT44(undefined4 param_1,int *param_2,int param_3,byte *param_4,byte *param_5,
            undefined4 *param_6)

{
  byte bVar1;
  int iVar2;
  char *in_EAX;
  char *pcVar3;
  uint uVar4;
  undefined4 uVar5;
  uint uVar6;
  uint extraout_ECX;
  uint extraout_ECX_00;
  undefined4 unaff_EBX;
  uint uVar7;
  bool bVar8;
  undefined8 uVar9;
  
  *in_EAX = *in_EAX + (char)in_EAX;
  *param_2 = (int)(in_EAX + *param_2);
  pcVar3 = in_EAX + *(int *)((int)in_EAX * 2);
  *pcVar3 = *pcVar3 + (char)pcVar3;
  if (param_4 == param_5) {
    return 0xffffffff;
  }
  bVar1 = param_4[1];
  uVar7 = CONCAT31((int3)((uint)unaff_EBX >> 8),bVar1);
  if (bVar1 == 0) {
    uVar6 = (uint)*param_4;
    uVar4 = (uint)*(byte *)(*param_4 + 0x4c + param_3);
  }
  else {
    uVar9 = XML_unicode_byte_type(uVar7,*param_4);
    param_4 = (byte *)((ulonglong)uVar9 >> 0x20);
    uVar4 = (uint)uVar9;
    uVar6 = extraout_ECX;
  }
  switch(uVar4) {
  case 5:
    if ((int)param_5 - (int)param_4 < 2) {
      return 0xfffffffe;
    }
    break;
  case 6:
    if ((int)param_5 - (int)param_4 < 3) {
      return 0xfffffffe;
    }
    goto LAB_007f1dd0;
  case 7:
    if ((int)param_5 - (int)param_4 < 4) {
      return 0xfffffffe;
    }
    break;
  case 0x13:
    uVar5 = XML_little2_scanXNameOrCharRef(param_3,param_4 + 2,param_5,param_6);
    return uVar5;
  case 0x16:
  case 0x18:
switchD_007f1da0_caseD_16:
    param_4 = param_4 + 2;
    if (param_4 == param_5) {
      return 0xffffffff;
    }
LAB_007f1de7:
    bVar1 = param_4[1];
    uVar7 = CONCAT31((int3)(uVar7 >> 8),bVar1);
    if (bVar1 == 0) {
      uVar6 = (uint)*param_4;
      uVar9 = CONCAT44(param_4,(uint)*(byte *)(*param_4 + 0x4c + param_3));
    }
    else {
      uVar9 = XML_unicode_byte_type(uVar7,*param_4);
      uVar6 = extraout_ECX_00;
    }
    param_4 = (byte *)((ulonglong)uVar9 >> 0x20);
    switch((int)uVar9) {
    case 5:
      bVar8 = SBORROW4((int)param_5 - (int)param_4,2);
      iVar2 = ((int)param_5 - (int)param_4) + -2;
      break;
    case 6:
      if ((int)param_5 - (int)param_4 < 3) {
        return 0xfffffffe;
      }
      *param_6 = param_4;
      return 0;
    case 7:
      bVar8 = SBORROW4((int)param_5 - (int)param_4,4);
      iVar2 = ((int)param_5 - (int)param_4) + -4;
      break;
    default:
      goto switchD_007f1da0_caseD_8;
    case 0x12:
      *param_6 = param_4 + 2;
      return 9;
    case 0x16:
    case 0x18:
    case 0x19:
    case 0x1a:
    case 0x1b:
      goto switchD_007f1e4f_caseD_16;
    case 0x1d:
      uVar7 = 1 << ((byte)uVar6 & 0x1f);
      if ((*(uint *)(&DAT_00820fb8 +
                    (((uVar6 & 0xff) >> 5) + (uint)(byte)(&DAT_008215b8)[bVar1] * 8) * 4) & uVar7)
          != 0) goto switchD_007f1e4f_caseD_16;
      goto LAB_007f1dd0;
    }
    if (bVar8 != iVar2 < 0) {
      return 0xfffffffe;
    }
    break;
  case 0x1d:
    uVar7 = 1 << ((byte)uVar6 & 0x1f);
    if ((*(uint *)(&DAT_00820fb8 +
                  (((uVar6 & 0xff) >> 5) + (uint)(byte)(&DAT_008214b8)[bVar1] * 8) * 4) & uVar7) !=
        0) goto switchD_007f1da0_caseD_16;
LAB_007f1dd0:
    *param_6 = param_4;
    return 0;
  }
switchD_007f1da0_caseD_8:
  *param_6 = param_4;
  return 0;
switchD_007f1e4f_caseD_16:
  param_4 = param_4 + 2;
  if (param_4 == param_5) {
    return 0xffffffff;
  }
  goto LAB_007f1de7;
}


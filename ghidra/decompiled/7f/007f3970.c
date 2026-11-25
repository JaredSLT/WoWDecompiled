
undefined4 XML_little2_scanCommentOrMark(int param_1,byte *param_2,byte *param_3,undefined4 *param_4)

{
  byte *pbVar1;
  uint uVar2;
  int iVar3;
  undefined4 uVar4;
  byte *extraout_ECX;
  byte *extraout_ECX_00;
  byte *extraout_ECX_01;
  
  if (param_2 == param_3) {
    return 0xffffffff;
  }
  if (param_2[1] == 0) {
    uVar2 = (uint)*(byte *)(*param_2 + 0x4c + param_1);
  }
  else {
    uVar2 = XML_unicode_byte_type(param_2[1],*param_2);
    param_2 = extraout_ECX;
  }
  iVar3 = uVar2 - 0x14;
  switch(iVar3) {
  case 0:
    *param_4 = param_2 + 2;
    return 0x21;
  default:
    *param_4 = param_2;
    return 0;
  case 2:
  case 4:
    break;
  case 7:
    uVar4 = XML_little2_scanComment(param_1,param_2 + 2,param_3,param_4);
    return uVar4;
  }
  param_2 = param_2 + 2;
  if (param_2 == param_3) {
    return 0xffffffff;
  }
  do {
    if (param_2[1] == 0) {
      uVar2 = (uint)*(byte *)(*param_2 + 0x4c + param_1);
    }
    else {
      uVar2 = XML_unicode_byte_type(CONCAT31((int3)((uint)iVar3 >> 8),param_2[1]),*param_2);
      param_2 = extraout_ECX_00;
    }
    iVar3 = 0;
    switch(uVar2) {
    default:
switchD_007f3a1e_caseD_b:
      *param_4 = param_2;
      return 0;
    case 0x16:
    case 0x18:
      param_2 = param_2 + 2;
      if (param_2 == param_3) {
        return 0xffffffff;
      }
      break;
    case 0x1e:
      pbVar1 = param_2 + 2;
      if (pbVar1 == param_3) {
        return 0xffffffff;
      }
      if (param_2[3] == 0) {
        uVar2 = (uint)*(byte *)(*pbVar1 + 0x4c + param_1);
      }
      else {
        uVar2 = XML_unicode_byte_type(param_2[3],(int)(char)*pbVar1);
        param_2 = extraout_ECX_01;
      }
      switch(uVar2) {
      case 9:
      case 10:
      case 0x15:
      case 0x1e:
        goto switchD_007f3a1e_caseD_b;
      }
    case 9:
    case 10:
    case 0x15:
      *param_4 = param_2;
      return 0x10;
    }
  } while( true );
}


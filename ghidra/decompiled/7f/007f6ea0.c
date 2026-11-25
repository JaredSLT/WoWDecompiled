
undefined4 XML_big2_scanDecl(int param_1,char *param_2,char *param_3,undefined4 *param_4)

{
  char *pcVar1;
  uint uVar2;
  int iVar3;
  undefined4 uVar4;
  char *extraout_ECX;
  char *extraout_ECX_00;
  char *extraout_ECX_01;
  
  if (param_2 == param_3) {
    return 0xffffffff;
  }
  if (*param_2 == '\0') {
    uVar2 = (uint)*(byte *)((byte)param_2[1] + 0x4c + param_1);
  }
  else {
    uVar2 = XML_unicode_byte_type(*param_2,param_2[1]);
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
    uVar4 = XML_big2_scanComment(param_1,param_2 + 2,param_3,param_4);
    return uVar4;
  }
  param_2 = param_2 + 2;
  if (param_2 == param_3) {
    return 0xffffffff;
  }
  do {
    if (*param_2 == '\0') {
      uVar2 = (uint)*(byte *)((byte)param_2[1] + 0x4c + param_1);
    }
    else {
      uVar2 = XML_unicode_byte_type(CONCAT31((int3)((uint)iVar3 >> 8),*param_2),param_2[1]);
      param_2 = extraout_ECX_00;
    }
    iVar3 = 0;
    switch(uVar2) {
    default:
switchD_007f6f4f_caseD_b:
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
      pcVar1 = param_2 + 2;
      if (pcVar1 == param_3) {
        return 0xffffffff;
      }
      if (*pcVar1 == '\0') {
        uVar2 = (uint)*(byte *)((byte)param_2[3] + 0x4c + param_1);
      }
      else {
        uVar2 = XML_unicode_byte_type(CONCAT31((int3)((uint)pcVar1 >> 8),*pcVar1),param_2[3]);
        param_2 = extraout_ECX_01;
      }
      switch(uVar2) {
      case 9:
      case 10:
      case 0x15:
      case 0x1e:
        goto switchD_007f6f4f_caseD_b;
      }
    case 9:
    case 10:
    case 0x15:
      *param_4 = param_2;
      return 0x10;
    }
  } while( true );
}


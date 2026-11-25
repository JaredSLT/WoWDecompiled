
undefined4 XML_big2_scanLit(int param_1,int param_2,char *param_3,char *param_4,undefined4 *param_5)

{
  uint uVar1;
  char *extraout_ECX;
  char *pcVar2;
  int iVar3;
  longlong lVar4;
  
  if (param_3 == param_4) {
    return 0xffffffff;
  }
  iVar3 = (int)param_4 - (int)param_3;
  do {
    if (*param_3 == '\0') {
      lVar4 = CONCAT44(iVar3,(uint)*(byte *)((byte)param_3[1] + 0x4c + param_2));
      pcVar2 = param_3;
    }
    else {
      lVar4 = XML_unicode_byte_type(*param_3,param_3[1]);
      pcVar2 = extraout_ECX;
    }
    iVar3 = (int)((ulonglong)lVar4 >> 0x20);
    switch((int)lVar4) {
    case 0:
    case 1:
    case 8:
      *param_5 = pcVar2;
      return 0;
    case 5:
      if (lVar4 < 0x200000000) {
        return 0xfffffffe;
      }
    default:
      param_3 = pcVar2 + 2;
      iVar3 = iVar3 + -2;
      break;
    case 6:
      if (lVar4 < 0x300000000) {
        return 0xfffffffe;
      }
      param_3 = pcVar2 + 3;
      iVar3 = iVar3 + -3;
      break;
    case 7:
      if (lVar4 < 0x400000000) {
        return 0xfffffffe;
      }
      param_3 = pcVar2 + 4;
      iVar3 = iVar3 + -4;
      break;
    case 0xc:
    case 0xd:
      param_3 = pcVar2 + 2;
      iVar3 = iVar3 + -2;
      if ((int)lVar4 == param_1) {
        if (param_3 != param_4) {
          *param_5 = param_3;
          if (*param_3 == '\0') {
            uVar1 = (uint)*(byte *)((byte)pcVar2[3] + 0x4c + param_2);
          }
          else {
            uVar1 = XML_unicode_byte_type(*param_3,pcVar2[3]);
          }
          switch(uVar1) {
          case 9:
          case 10:
          case 0xb:
          case 0x14:
          case 0x15:
          case 0x1e:
            return 0x1b;
          default:
            return 0;
          }
        }
        return 0xffffffe5;
      }
    }
  } while (param_3 != param_4);
  return 0xffffffff;
}



undefined4 XML_big2_scanComment(int param_1,char *param_2,char *param_3,undefined4 *param_4)

{
  char *extraout_ECX;
  char *pcVar1;
  char *pcVar2;
  int iVar3;
  longlong lVar4;
  
  if (param_2 != param_3) {
    if ((*param_2 != '\0') || (param_2[1] != '-')) {
      *param_4 = param_2;
      return 0;
    }
    param_2 = param_2 + 2;
    if (param_2 != param_3) {
      iVar3 = (int)param_3 - (int)param_2;
      do {
        if (*param_2 == '\0') {
          lVar4 = CONCAT44(iVar3,(uint)*(byte *)((byte)param_2[1] + 0x4c + param_1));
          pcVar1 = param_2;
        }
        else {
          lVar4 = XML_unicode_byte_type(*param_2,param_2[1]);
          pcVar1 = extraout_ECX;
        }
        iVar3 = (int)((ulonglong)lVar4 >> 0x20);
        switch((int)lVar4) {
        case 0:
        case 1:
        case 8:
          *param_4 = pcVar1;
          return 0;
        case 5:
          if (lVar4 < 0x200000000) {
            return 0xfffffffe;
          }
        default:
          param_2 = pcVar1 + 2;
          iVar3 = iVar3 + -2;
          break;
        case 6:
          if (lVar4 < 0x300000000) {
            return 0xfffffffe;
          }
          param_2 = pcVar1 + 3;
          iVar3 = iVar3 + -3;
          break;
        case 7:
          if (lVar4 < 0x400000000) {
            return 0xfffffffe;
          }
          param_2 = pcVar1 + 4;
          iVar3 = iVar3 + -4;
          break;
        case 0x1b:
          param_2 = pcVar1 + 2;
          iVar3 = iVar3 + -2;
          if (param_2 == param_3) {
            return 0xffffffff;
          }
          if ((*param_2 == '\0') && (pcVar1[3] == '-')) {
            pcVar2 = pcVar1 + 4;
            if (pcVar2 == param_3) {
              return 0xffffffff;
            }
            if ((*pcVar2 == '\0') && (pcVar1[5] == '>')) {
              *param_4 = pcVar1 + 6;
              return 0xd;
            }
            *param_4 = pcVar2;
            return 0;
          }
        }
        if (param_2 == param_3) {
          return 0xffffffff;
        }
      } while( true );
    }
  }
  return 0xffffffff;
}


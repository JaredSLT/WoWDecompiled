
undefined4 XmlScanLiteralTok(uint param_1,int param_2,byte *param_3,byte *param_4,undefined4 *param_5)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  
  if (param_3 != param_4) {
    iVar3 = (int)param_4 - (int)param_3;
    do {
      uVar1 = (uint)*(byte *)(*param_3 + 0x4c + param_2);
      switch(uVar1) {
      case 0:
      case 1:
      case 8:
switchD_007f03e8_caseD_0:
        *param_5 = param_3;
        return 0;
      default:
        param_3 = param_3 + 1;
        iVar3 = iVar3 + -1;
        break;
      case 5:
        if (iVar3 < 2) {
          return 0xfffffffe;
        }
        iVar2 = (**(code **)(param_2 + 0x164))(param_2,param_3);
        if (iVar2 != 0) goto switchD_007f03e8_caseD_0;
        param_3 = param_3 + 2;
        iVar3 = iVar3 + -2;
        break;
      case 6:
        if (iVar3 < 3) {
          return 0xfffffffe;
        }
        iVar2 = (**(code **)(param_2 + 0x168))(param_2,param_3);
        if (iVar2 != 0) {
          *param_5 = param_3;
          return 0;
        }
        param_3 = param_3 + 3;
        iVar3 = iVar3 + -3;
        break;
      case 7:
        if (iVar3 < 4) {
          return 0xfffffffe;
        }
        iVar2 = (**(code **)(param_2 + 0x16c))(param_2,param_3);
        if (iVar2 != 0) {
          *param_5 = param_3;
          return 0;
        }
        param_3 = param_3 + 4;
        iVar3 = iVar3 + -4;
        break;
      case 0xc:
      case 0xd:
        param_3 = param_3 + 1;
        iVar3 = iVar3 + -1;
        if (uVar1 == param_1) {
          if (param_3 != param_4) {
            *param_5 = param_3;
            switch(*(undefined1 *)(*param_3 + 0x4c + param_2)) {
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
  }
  return 0xffffffff;
}



undefined4 XmlScanCommentTok(int param_1,byte *param_2,byte *param_3,undefined4 *param_4)

{
  int iVar1;
  byte *pbVar2;
  int iVar3;
  
  if (param_2 != param_3) {
    if (*param_2 != 0x2d) {
      *param_4 = param_2;
      return 0;
    }
    param_2 = param_2 + 1;
    if (param_2 != param_3) {
      iVar3 = (int)param_3 - (int)param_2;
      do {
        switch(*(undefined1 *)(*param_2 + 0x4c + param_1)) {
        case 0:
        case 1:
        case 8:
switchD_007eeb1d_caseD_0:
          *param_4 = param_2;
          return 0;
        default:
          pbVar2 = param_2 + 1;
          iVar3 = iVar3 + -1;
          break;
        case 5:
          if (iVar3 < 2) {
            return 0xfffffffe;
          }
          iVar1 = (**(code **)(param_1 + 0x164))(param_1,param_2);
          if (iVar1 != 0) goto switchD_007eeb1d_caseD_0;
          pbVar2 = param_2 + 2;
          iVar3 = iVar3 + -2;
          break;
        case 6:
          if (iVar3 < 3) {
            return 0xfffffffe;
          }
          iVar1 = (**(code **)(param_1 + 0x168))(param_1,param_2);
          pbVar2 = param_2;
          if (iVar1 != 0) {
LAB_007eeb9e:
            *param_4 = pbVar2;
            return 0;
          }
          pbVar2 = param_2 + 3;
          iVar3 = iVar3 + -3;
          break;
        case 7:
          if (iVar3 < 4) {
            return 0xfffffffe;
          }
          iVar1 = (**(code **)(param_1 + 0x16c))(param_1,param_2);
          if (iVar1 != 0) {
            *param_4 = param_2;
            return 0;
          }
          pbVar2 = param_2 + 4;
          iVar3 = iVar3 + -4;
          break;
        case 0x1b:
          pbVar2 = param_2 + 1;
          iVar3 = iVar3 + -1;
          if (pbVar2 == param_3) {
            return 0xffffffff;
          }
          if (*pbVar2 == 0x2d) {
            pbVar2 = param_2 + 2;
            if (pbVar2 == param_3) {
              return 0xffffffff;
            }
            if (*pbVar2 == 0x3e) {
              *param_4 = param_2 + 3;
              return 0xd;
            }
            goto LAB_007eeb9e;
          }
        }
        param_2 = pbVar2;
      } while (pbVar2 != param_3);
    }
  }
  return 0xffffffff;
}



undefined4 XmlScanIgnoreSectionTok(int param_1,byte *param_2,byte *param_3,undefined4 *param_4)

{
  byte *pbVar1;
  int iVar2;
  int iVar3;
  int local_8;
  
  local_8 = 0;
  if (param_2 == param_3) {
    return 0xffffffff;
  }
  iVar2 = (int)param_3 - (int)param_2;
  do {
    pbVar1 = param_2;
    iVar3 = iVar2;
    switch(*(undefined1 *)(*param_2 + 0x4c + param_1)) {
    case 0:
    case 1:
    case 8:
switchD_007f0794_caseD_0:
      *param_4 = param_2;
      return 0;
    case 2:
      pbVar1 = param_2 + 1;
      iVar3 = iVar2 + -1;
      if (pbVar1 == param_3) {
        return 0xffffffff;
      }
      if (*pbVar1 == 0x21) {
        pbVar1 = param_2 + 2;
        iVar3 = iVar2 + -2;
        if (pbVar1 == param_3) {
          return 0xffffffff;
        }
        if (*pbVar1 == 0x5b) {
          local_8 = local_8 + 1;
          goto switchD_007f0794_caseD_3;
        }
      }
      break;
    default:
switchD_007f0794_caseD_3:
      pbVar1 = pbVar1 + 1;
      iVar3 = iVar3 + -1;
      break;
    case 4:
      pbVar1 = param_2 + 1;
      iVar3 = iVar2 + -1;
      if (pbVar1 == param_3) {
        return 0xffffffff;
      }
      if (*pbVar1 == 0x5d) {
        pbVar1 = param_2 + 2;
        iVar3 = iVar2 + -2;
        if (pbVar1 == param_3) {
          return 0xffffffff;
        }
        if (*pbVar1 == 0x3e) {
          pbVar1 = param_2 + 3;
          iVar3 = iVar2 + -3;
          if (local_8 == 0) {
            *param_4 = pbVar1;
            return 0x2a;
          }
          local_8 = local_8 + -1;
        }
      }
      break;
    case 5:
      if (iVar2 < 2) {
        return 0xfffffffe;
      }
      iVar3 = (**(code **)(param_1 + 0x164))(param_1,param_2);
      if (iVar3 != 0) goto switchD_007f0794_caseD_0;
      pbVar1 = param_2 + 2;
      iVar3 = iVar2 + -2;
      break;
    case 6:
      if (iVar2 < 3) {
        return 0xfffffffe;
      }
      iVar3 = (**(code **)(param_1 + 0x168))(param_1,param_2);
      if (iVar3 != 0) {
        *param_4 = param_2;
        return 0;
      }
      pbVar1 = param_2 + 3;
      iVar3 = iVar2 + -3;
      break;
    case 7:
      if (iVar2 < 4) {
        return 0xfffffffe;
      }
      iVar3 = (**(code **)(param_1 + 0x16c))(param_1,param_2);
      if (iVar3 != 0) {
        *param_4 = param_2;
        return 0;
      }
      pbVar1 = param_2 + 4;
      iVar3 = iVar2 + -4;
    }
    param_2 = pbVar1;
    iVar2 = iVar3;
    if (pbVar1 == param_3) {
      return 0xffffffff;
    }
  } while( true );
}


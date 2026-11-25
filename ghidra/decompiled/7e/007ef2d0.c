
int XML_normal_contentTok(int param_1,byte *param_2,byte *param_3,undefined4 *param_4)

{
  byte bVar1;
  byte bVar2;
  bool bVar3;
  byte *pbVar4;
  int iVar5;
  byte *pbVar6;
  
  pbVar4 = param_3;
  bVar3 = false;
joined_r0x007ef2e6:
  if (param_2 == pbVar4) {
    return -1;
  }
  switch(*(undefined1 *)(*param_2 + 0x4c + param_1)) {
  case 5:
    if ((int)pbVar4 - (int)param_2 < 2) {
      return -2;
    }
    iVar5 = (**(code **)(param_1 + 0x14c))(param_1,param_2);
    break;
  case 6:
    if ((int)pbVar4 - (int)param_2 < 3) {
      return -2;
    }
    iVar5 = (**(code **)(param_1 + 0x150))(param_1,param_2);
LAB_007ef3cc:
    if (iVar5 == 0) {
LAB_007ef636:
      *param_4 = param_2;
      return 0;
    }
    param_2 = param_2 + 3;
    goto joined_r0x007ef2e6;
  case 7:
    if ((int)pbVar4 - (int)param_2 < 4) {
      return -2;
    }
    iVar5 = (**(code **)(param_1 + 0x154))(param_1,param_2);
joined_r0x007ef3fc:
    if (iVar5 == 0) {
LAB_007ef366:
      *param_4 = param_2;
      return 0;
    }
LAB_007ef60d:
    param_2 = param_2 + 4;
    goto joined_r0x007ef2e6;
  default:
    goto switchD_007ef30b_caseD_8;
  case 9:
  case 10:
  case 0x15:
    while( true ) {
      param_2 = param_2 + 1;
      if (param_2 == pbVar4) {
        return -1;
      }
      bVar1 = *(byte *)(*param_2 + 0x4c + param_1);
      if (bVar1 == 0xe) break;
      if (bVar1 < 9) goto switchD_007ef30b_caseD_8;
      if ((10 < bVar1) && (bVar1 != 0x15)) {
        *param_4 = param_2;
        return 0;
      }
    }
  case 0xe:
    bVar3 = false;
    do {
      param_2 = param_2 + 1;
      if (param_2 == pbVar4) {
        return -1;
      }
      bVar1 = *(byte *)(*param_2 + 0x4c + param_1);
      if ((bVar1 == 0xc) || (bVar1 == 0xd)) {
switchD_007ef4a4_caseD_4:
        param_2 = param_2 + 1;
        do {
          if (param_2 == pbVar4) {
            return -1;
          }
          bVar2 = *(byte *)(*param_2 + 0x4c + param_1);
          if (bVar2 == bVar1) {
            param_2 = param_2 + 1;
            if (param_2 == pbVar4) {
              return -1;
            }
            pbVar6 = param_2;
            switch(*(undefined1 *)(*param_2 + 0x4c + param_1)) {
            case 9:
            case 10:
            case 0x15:
              goto switchD_007ef56d_caseD_9;
            case 0xb:
              goto switchD_007ef56d_caseD_b;
            default:
              goto switchD_007ef4a4_caseD_2;
            case 0x11:
              goto switchD_007ef56d_caseD_11;
            }
          }
          switch(bVar2) {
          case 0:
          case 1:
          case 8:
            goto switchD_007ef30b_caseD_1d;
          case 2:
            goto switchD_007ef4a4_caseD_2;
          case 3:
            iVar5 = XmlScanNameOrCharRef(param_1,param_2 + 1,pbVar4,&param_2);
            if (iVar5 < 1) {
              if (iVar5 == 0) {
                *param_4 = param_2;
                return 0;
              }
              return iVar5;
            }
            break;
          default:
            goto switchD_007ef4a4_caseD_4;
          case 5:
            if ((int)pbVar4 - (int)param_2 < 2) {
              return -2;
            }
            iVar5 = (**(code **)(param_1 + 0x164))(param_1,param_2);
            if (iVar5 != 0) goto LAB_007ef366;
            param_2 = param_2 + 2;
            break;
          case 6:
            if ((int)pbVar4 - (int)param_2 < 3) {
              return -2;
            }
            iVar5 = (**(code **)(param_1 + 0x168))(param_1,param_2);
            if (iVar5 != 0) goto switchD_007ef4a4_caseD_2;
            param_2 = param_2 + 3;
            break;
          case 7:
            if ((int)pbVar4 - (int)param_2 < 4) {
              return -2;
            }
            iVar5 = (**(code **)(param_1 + 0x16c))(param_1,param_2);
            if (iVar5 != 0) goto LAB_007ef636;
            param_2 = param_2 + 4;
          }
        } while( true );
      }
    } while ((8 < bVar1) && ((bVar1 < 0xb || (bVar1 == 0x15))));
switchD_007ef3b0_caseD_8:
    *param_4 = param_2;
    return 0;
  case 0x16:
  case 0x18:
  case 0x19:
  case 0x1a:
  case 0x1b:
    goto switchD_007ef30b_caseD_16;
  case 0x17:
    if (bVar3) goto switchD_007ef3b0_caseD_8;
    param_2 = param_2 + 1;
    bVar3 = true;
    if (param_2 == pbVar4) {
      return -1;
    }
    switch(*(undefined1 *)(*param_2 + 0x4c + param_1)) {
    case 5:
switchD_007ef3b0_caseD_5:
      if ((int)pbVar4 - (int)param_2 < 2) {
        return -2;
      }
      iVar5 = (**(code **)(param_1 + 0x158))(param_1,param_2);
      break;
    case 6:
      if ((int)pbVar4 - (int)param_2 < 3) {
        return -2;
      }
      iVar5 = (**(code **)(param_1 + 0x15c))(param_1,param_2);
      goto LAB_007ef3cc;
    case 7:
      if ((int)pbVar4 - (int)param_2 < 4) {
        return -2;
      }
      iVar5 = (**(code **)(param_1 + 0x160))(param_1,param_2);
      goto joined_r0x007ef3fc;
    default:
      goto switchD_007ef3b0_caseD_8;
    case 0x16:
    case 0x18:
      goto switchD_007ef30b_caseD_16;
    case 0x1d:
      goto switchD_007ef30b_caseD_1d;
    }
    break;
  case 0x1d:
switchD_007ef30b_caseD_1d:
    *param_4 = param_2;
    return 0;
  }
  if (iVar5 == 0) {
switchD_007ef4a4_caseD_2:
    *param_4 = param_2;
    return 0;
  }
  param_2 = param_2 + 2;
  goto joined_r0x007ef2e6;
  do {
    pbVar6 = param_2;
    switch(*(undefined1 *)(*param_2 + 0x4c + param_1)) {
    case 5:
      goto switchD_007ef3b0_caseD_5;
    case 6:
      if ((int)pbVar4 - (int)param_2 < 3) {
        return -2;
      }
      iVar5 = (**(code **)(param_1 + 0x15c))(param_1,param_2);
      if (iVar5 == 0) {
        *param_4 = param_2;
        return 0;
      }
      param_2 = param_2 + 3;
      goto joined_r0x007ef2e6;
    case 7:
      if ((int)pbVar4 - (int)param_2 < 4) {
        return -2;
      }
      iVar5 = (**(code **)(param_1 + 0x160))(param_1,param_2);
      if (iVar5 == 0) {
        *param_4 = param_2;
        return 0;
      }
      goto LAB_007ef60d;
    default:
      goto switchD_007ef4a4_caseD_2;
    case 9:
    case 10:
    case 0x15:
switchD_007ef56d_caseD_9:
      param_2 = param_2 + 1;
      if (param_2 == pbVar4) {
        return -1;
      }
      break;
    case 0xb:
      goto switchD_007ef56d_caseD_b;
    case 0x11:
      goto switchD_007ef56d_caseD_11;
    case 0x16:
    case 0x18:
      goto switchD_007ef30b_caseD_16;
    case 0x1d:
      goto switchD_007ef30b_caseD_1d;
    }
  } while( true );
switchD_007ef30b_caseD_16:
  param_2 = param_2 + 1;
  goto joined_r0x007ef2e6;
switchD_007ef56d_caseD_b:
  *param_4 = param_2 + 1;
  return 1;
switchD_007ef56d_caseD_11:
  param_2 = pbVar6 + 1;
  if (param_2 == pbVar4) {
    return -1;
  }
  if (*param_2 == 0x3e) {
    *param_4 = pbVar6 + 2;
    return 3;
  }
switchD_007ef30b_caseD_8:
  *param_4 = param_2;
  return 0;
}


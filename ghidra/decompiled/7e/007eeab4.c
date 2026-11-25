
undefined4 __thiscall
switchD_007ee86b::switchdataD_007eeab4
          (char *param_1,int param_2,byte *param_3,byte *param_4,undefined4 *param_5)

{
  char *in_EAX;
  byte *pbVar1;
  int iVar2;
  byte bVar3;
  int *unaff_EBX;
  byte *unaff_ESI;
  int iVar4;
  
  *param_1 = *param_1 + (char)in_EAX;
  bVar3 = (char)param_1 + *in_EAX;
  pbVar1 = (byte *)CONCAT31((int3)((uint)(in_EAX + *unaff_EBX) >> 8),
                            (char)(in_EAX + *unaff_EBX) + '\b');
  *pbVar1 = *pbVar1 | bVar3;
  *pbVar1 = *pbVar1 | bVar3;
  pbVar1 = pbVar1 + 0x3080808;
  *unaff_ESI = *unaff_ESI | (byte)pbVar1;
  *pbVar1 = *pbVar1 | bVar3;
  *pbVar1 = *pbVar1 | bVar3;
  if (param_3 != param_4) {
    if (*param_3 != 0x2d) {
      *param_5 = param_3;
      return 0;
    }
    param_3 = param_3 + 1;
    if (param_3 != param_4) {
      iVar4 = (int)param_4 - (int)param_3;
      do {
        switch(*(undefined1 *)(*param_3 + 0x4c + param_2)) {
        case 0:
        case 1:
        case 8:
switchD_007eeb1d_caseD_0:
          *param_5 = param_3;
          return 0;
        default:
          pbVar1 = param_3 + 1;
          iVar4 = iVar4 + -1;
          break;
        case 5:
          if (iVar4 < 2) {
            return 0xfffffffe;
          }
          iVar2 = (**(code **)(param_2 + 0x164))(param_2,param_3);
          if (iVar2 != 0) goto switchD_007eeb1d_caseD_0;
          pbVar1 = param_3 + 2;
          iVar4 = iVar4 + -2;
          break;
        case 6:
          if (iVar4 < 3) {
            return 0xfffffffe;
          }
          iVar2 = (**(code **)(param_2 + 0x168))(param_2,param_3);
          pbVar1 = param_3;
          if (iVar2 != 0) {
LAB_007eeb9e:
            *param_5 = pbVar1;
            return 0;
          }
          pbVar1 = param_3 + 3;
          iVar4 = iVar4 + -3;
          break;
        case 7:
          if (iVar4 < 4) {
            return 0xfffffffe;
          }
          iVar2 = (**(code **)(param_2 + 0x16c))(param_2,param_3);
          if (iVar2 != 0) {
            *param_5 = param_3;
            return 0;
          }
          pbVar1 = param_3 + 4;
          iVar4 = iVar4 + -4;
          break;
        case 0x1b:
          pbVar1 = param_3 + 1;
          iVar4 = iVar4 + -1;
          if (pbVar1 == param_4) {
            return 0xffffffff;
          }
          if (*pbVar1 == 0x2d) {
            pbVar1 = param_3 + 2;
            if (pbVar1 == param_4) {
              return 0xffffffff;
            }
            if (*pbVar1 == 0x3e) {
              *param_5 = param_3 + 3;
              return 0xd;
            }
            goto LAB_007eeb9e;
          }
        }
        param_3 = pbVar1;
      } while (pbVar1 != param_4);
    }
  }
  return 0xffffffff;
}


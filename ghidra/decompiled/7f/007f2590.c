
undefined4 XML_little2_scanComment(int param_1,byte *param_2,byte *param_3,undefined4 *param_4)

{
  undefined4 in_EAX;
  undefined3 uVar1;
  byte *extraout_ECX;
  byte *pbVar2;
  byte *pbVar3;
  int iVar4;
  longlong lVar5;
  
  if (param_2 != param_3) {
    uVar1 = (undefined3)((uint)in_EAX >> 8);
    if ((param_2[1] != 0) || (*param_2 != 0x2d)) {
      *param_4 = param_2;
      return 0;
    }
    param_2 = param_2 + 2;
    if (param_2 != param_3) {
      iVar4 = (int)param_3 - (int)param_2;
      do {
        if (param_2[1] == 0) {
          lVar5 = CONCAT44(iVar4,(uint)*(byte *)(*param_2 + 0x4c + param_1));
          pbVar2 = param_2;
        }
        else {
          lVar5 = XML_unicode_byte_type(CONCAT31(uVar1,param_2[1]),*param_2);
          pbVar2 = extraout_ECX;
        }
        iVar4 = (int)((ulonglong)lVar5 >> 0x20);
        switch((int)lVar5) {
        case 0:
        case 1:
        case 8:
          *param_4 = pbVar2;
          return 0;
        case 5:
          if (lVar5 < 0x200000000) {
            return 0xfffffffe;
          }
        default:
          param_2 = pbVar2 + 2;
          iVar4 = iVar4 + -2;
          break;
        case 6:
          if (lVar5 < 0x300000000) {
            return 0xfffffffe;
          }
          param_2 = pbVar2 + 3;
          iVar4 = iVar4 + -3;
          break;
        case 7:
          if (lVar5 < 0x400000000) {
            return 0xfffffffe;
          }
          param_2 = pbVar2 + 4;
          iVar4 = iVar4 + -4;
          break;
        case 0x1b:
          param_2 = pbVar2 + 2;
          iVar4 = iVar4 + -2;
          if (param_2 == param_3) {
            return 0xffffffff;
          }
          if ((pbVar2[3] == 0) && (*param_2 == 0x2d)) {
            pbVar3 = pbVar2 + 4;
            if (pbVar3 == param_3) {
              return 0xffffffff;
            }
            if ((pbVar2[5] == 0) && (*pbVar3 == 0x3e)) {
              *param_4 = pbVar2 + 6;
              return 0xd;
            }
            *param_4 = pbVar3;
            return 0;
          }
        }
        uVar1 = 0;
        if (param_2 == param_3) {
          return 0xffffffff;
        }
      } while( true );
    }
  }
  return 0xffffffff;
}


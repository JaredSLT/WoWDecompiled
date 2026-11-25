
void XML_little2_updatePosition(int param_1,byte *param_2,byte *param_3,int *param_4)

{
  int iVar1;
  byte *extraout_ECX;
  byte *pbVar2;
  byte *extraout_ECX_00;
  undefined8 uVar3;
  
  do {
    if (param_2 == param_3) {
      return;
    }
    if (param_2[1] == 0) {
      uVar3 = CONCAT44(param_4,(uint)*(byte *)(*param_2 + 0x4c + param_1));
    }
    else {
      uVar3 = XML_unicode_byte_type(param_2[1],*param_2);
      param_2 = extraout_ECX;
    }
    param_4 = (int *)((ulonglong)uVar3 >> 0x20);
    switch((int)uVar3) {
    case 6:
      pbVar2 = param_2 + 3;
      break;
    case 7:
      pbVar2 = param_2 + 4;
      break;
    case 9:
      iVar1 = *param_4;
      pbVar2 = param_2 + 2;
      *param_4 = iVar1 + 1;
      if (pbVar2 != param_3) {
        if (param_2[3] == 0) {
          uVar3 = CONCAT44(param_4,(uint)*(byte *)(*pbVar2 + 0x4c + param_1));
        }
        else {
          uVar3 = XML_unicode_byte_type(CONCAT31((int3)((uint)(iVar1 + 1) >> 8),param_2[3]),*pbVar2);
          pbVar2 = extraout_ECX_00;
        }
        param_4 = (int *)((ulonglong)uVar3 >> 0x20);
        if ((int)uVar3 == 10) {
          pbVar2 = pbVar2 + 2;
        }
      }
      param_4[1] = -1;
      break;
    case 10:
      param_4[1] = -1;
      *param_4 = *param_4 + 1;
    default:
      pbVar2 = param_2 + 2;
    }
    param_4[1] = param_4[1] + 1;
    param_2 = pbVar2;
  } while( true );
}


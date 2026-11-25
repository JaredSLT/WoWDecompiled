
void XML_big2_updatePosition(int param_1,char *param_2,char *param_3,int *param_4)

{
  int iVar1;
  char *extraout_ECX;
  char *pcVar2;
  char *extraout_ECX_00;
  undefined8 uVar3;
  
  do {
    if (param_2 == param_3) {
      return;
    }
    if (*param_2 == '\0') {
      uVar3 = CONCAT44(param_4,(uint)*(byte *)((byte)param_2[1] + 0x4c + param_1));
    }
    else {
      uVar3 = XML_unicode_byte_type(*param_2,param_2[1]);
      param_2 = extraout_ECX;
    }
    param_4 = (int *)((ulonglong)uVar3 >> 0x20);
    switch((int)uVar3) {
    case 6:
      pcVar2 = param_2 + 3;
      break;
    case 7:
      pcVar2 = param_2 + 4;
      break;
    case 9:
      iVar1 = *param_4;
      pcVar2 = param_2 + 2;
      *param_4 = iVar1 + 1;
      if (pcVar2 != param_3) {
        if (*pcVar2 == '\0') {
          uVar3 = CONCAT44(param_4,(uint)*(byte *)((byte)param_2[3] + 0x4c + param_1));
        }
        else {
          uVar3 = XML_unicode_byte_type(CONCAT31((int3)((uint)(iVar1 + 1) >> 8),*pcVar2),param_2[3]);
          pcVar2 = extraout_ECX_00;
        }
        param_4 = (int *)((ulonglong)uVar3 >> 0x20);
        if ((int)uVar3 == 10) {
          pcVar2 = pcVar2 + 2;
        }
      }
      param_4[1] = -1;
      break;
    case 10:
      param_4[1] = -1;
      *param_4 = *param_4 + 1;
    default:
      pcVar2 = param_2 + 2;
    }
    param_4[1] = param_4[1] + 1;
    param_2 = pcVar2;
  } while( true );
}


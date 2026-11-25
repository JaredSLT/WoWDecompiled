
void XML_little2_toUtf8(undefined4 param_1,undefined4 *param_2,byte *param_3,int *param_4,byte *param_5)

{
  int iVar1;
  byte bVar2;
  byte bVar3;
  int iVar4;
  byte *pbVar5;
  byte *pbVar6;
  
  pbVar6 = (byte *)*param_2;
  while (pbVar6 != param_3) {
    bVar3 = pbVar6[1];
    bVar2 = *pbVar6;
    switch((uint)bVar3) {
    case 0:
      if (0x7f < bVar2) goto switchD_007f12a2_caseD_1;
      pbVar5 = (byte *)*param_4;
      if (pbVar5 == param_5) goto LAB_007f12b9;
      goto LAB_007f1393;
    case 1:
    case 2:
    case 3:
    case 4:
    case 5:
    case 6:
    case 7:
switchD_007f12a2_caseD_1:
      pbVar5 = (byte *)*param_4;
      if ((int)param_5 - (int)pbVar5 < 2) goto LAB_007f13a5;
      bVar3 = bVar3 | 0xf0;
      break;
    default:
      if ((int)param_5 - *param_4 < 3) {
LAB_007f12b9:
        *param_2 = pbVar6;
        return;
      }
      *(byte *)*param_4 = bVar3 >> 4 | 0xe0;
      pbVar5 = (byte *)(*param_4 + 1);
      *param_4 = (int)pbVar5;
      bVar3 = bVar3 & 0xf | 0xe0;
      break;
    case 0xd8:
    case 0xd9:
    case 0xda:
    case 0xdb:
      if ((int)param_5 - *param_4 < 4) {
        *param_2 = pbVar6;
        return;
      }
      pbVar5 = pbVar6 + 2;
      iVar4 = ((uint)(bVar2 >> 6) | (bVar3 & 3) << 2) + 1;
      *(byte *)*param_4 = (byte)(iVar4 >> 2) | 0xf0;
      iVar1 = *param_4;
      *param_4 = iVar1 + 1;
      *(byte *)(iVar1 + 1) = ((byte)iVar4 & 3 | 0xf8) << 4 | bVar2 >> 2 & 0xf;
      iVar1 = *param_4;
      *param_4 = iVar1 + 1;
      bVar3 = *pbVar5;
      *(byte *)(iVar1 + 1) = ((bVar2 & 3 | 0xf8) << 2 | pbVar6[3] & 3) << 2 | bVar3 >> 6;
      iVar1 = *param_4;
      *param_4 = iVar1 + 1;
      *(byte *)(iVar1 + 1) = bVar3 & 0x3f | 0x80;
      goto LAB_007f1395;
    }
    *pbVar5 = bVar3 << 2 | bVar2 >> 6;
    pbVar5 = (byte *)(*param_4 + 1);
    *param_4 = (int)pbVar5;
    bVar2 = bVar2 & 0x3f | 0x80;
LAB_007f1393:
    *pbVar5 = bVar2;
    pbVar5 = pbVar6;
LAB_007f1395:
    *param_4 = *param_4 + 1;
    pbVar6 = pbVar5 + 2;
  }
LAB_007f13a5:
  *param_2 = pbVar6;
  return;
}



int Utf16ToUtf8_WriteCounts(byte *param_1,int param_2,ushort *param_3,int param_4,int *param_5,int *param_6)

{
  ushort *puVar1;
  ushort *puVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  byte *pbVar6;
  byte *pbVar7;
  uint uVar8;
  ushort *puVar9;
  
  puVar2 = param_3;
  if (param_4 == 0x7fffffff) {
    puVar9 = (ushort *)0xffffffff;
  }
  else {
    puVar9 = param_3 + param_4;
  }
  pbVar6 = param_1;
  puVar1 = param_3;
  do {
    if (puVar9 <= puVar1) {
      iVar4 = -1;
LAB_0065b20a:
      if (param_6 != (int *)0x0) {
        *param_6 = (int)puVar1 - (int)puVar2 >> 1;
      }
      if (param_5 != (int *)0x0) {
        *param_5 = (int)pbVar6 - (int)param_1;
      }
      return iVar4;
    }
    iVar4 = 0;
    uVar5 = (uint)*puVar1;
    param_3 = (ushort *)0x1;
    if ((0xd7ff < uVar5) && (uVar5 < 0xdc00)) {
      if (puVar9 <= puVar1 + 1) {
        iVar4 = -1;
        goto LAB_0065b20a;
      }
      uVar8 = (uint)puVar1[1];
      if ((0xdbff < uVar8) && (uVar8 < 0xe000)) {
        uVar5 = (uVar5 - 0xd7f7) * 0x400 + uVar8;
        param_3 = (ushort *)0x2;
      }
    }
    if (uVar5 < 0x80) {
      iVar3 = 1;
      if (uVar5 == 0) {
        if (pbVar6 < param_1 + param_2) {
          *pbVar6 = 0;
          pbVar6 = pbVar6 + 1;
        }
        else {
          iVar4 = 1;
        }
        goto LAB_0065b20a;
      }
    }
    else if (uVar5 < 0x800) {
LAB_0065b17a:
      iVar3 = 2;
    }
    else if (uVar5 < 0x10000) {
      iVar3 = 3;
    }
    else if (uVar5 < 0x200000) {
      iVar3 = 4;
    }
    else if (uVar5 < 0x4000000) {
      iVar3 = 5;
    }
    else {
      if (0x7fffffff < uVar5) {
        uVar5 = 0xfffd;
        goto LAB_0065b17a;
      }
      iVar3 = 6;
    }
    iVar4 = iVar3;
    pbVar7 = pbVar6 + iVar4;
    if (param_1 + param_2 < pbVar7) goto LAB_0065b20a;
    switch(iVar4) {
    case 6:
      pbVar7 = pbVar7 + -1;
      *pbVar7 = (byte)uVar5 & 0x3f | 0x80;
      uVar5 = uVar5 >> 6;
    case 5:
      pbVar7 = pbVar7 + -1;
      *pbVar7 = (byte)uVar5 & 0x3f | 0x80;
      uVar5 = uVar5 >> 6;
    case 4:
      pbVar7 = pbVar7 + -1;
      *pbVar7 = (byte)uVar5 & 0x3f | 0x80;
      uVar5 = uVar5 >> 6;
    case 3:
      pbVar7 = pbVar7 + -1;
      *pbVar7 = (byte)uVar5 & 0x3f | 0x80;
      uVar5 = uVar5 >> 6;
    case 2:
      pbVar7 = pbVar7 + -1;
      *pbVar7 = (byte)uVar5 & 0x3f | 0x80;
      uVar5 = uVar5 >> 6;
    case 1:
      pbVar7 = pbVar7 + -1;
      *pbVar7 = (&UNK_0080e880)[iVar4 * 4] | (byte)uVar5;
    default:
      puVar1 = puVar1 + (int)param_3;
      pbVar6 = pbVar7 + iVar4;
    }
  } while( true );
}


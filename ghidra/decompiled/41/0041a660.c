
int __fastcall
OsClipboard_Utf16ToUtf8(byte *param_1,int param_2,ushort *param_3,int param_4,int *param_5,int *param_6)

{
  ushort *puVar1;
  ushort *puVar2;
  int iVar3;
  int iVar4;
  byte *pbVar5;
  byte *pbVar6;
  uint uVar7;
  uint uVar8;
  ushort *puVar9;
  
  puVar2 = param_3;
  if (param_4 == 0x7fffffff) {
    puVar9 = (ushort *)0xffffffff;
  }
  else {
    puVar9 = param_3 + param_4;
  }
  pbVar5 = param_1;
  puVar1 = param_3;
  do {
    if (puVar9 <= puVar1) {
      iVar4 = -1;
LAB_0041a7e6:
      if (param_6 != (int *)0x0) {
        *param_6 = (int)puVar1 - (int)puVar2 >> 1;
      }
      if (param_5 != (int *)0x0) {
        *param_5 = (int)pbVar5 - (int)param_1;
      }
      return iVar4;
    }
    iVar4 = 0;
    uVar7 = (uint)*puVar1;
    param_3 = (ushort *)0x1;
    if ((0xd7ff < uVar7) && (uVar7 < 0xdc00)) {
      if (puVar9 <= puVar1 + 1) {
        iVar4 = -1;
        goto LAB_0041a7e6;
      }
      uVar8 = (uint)puVar1[1];
      if ((0xdbff < uVar8) && (uVar8 < 0xe000)) {
        uVar7 = (uVar7 - 0xd7f7) * 0x400 + uVar8;
        param_3 = (ushort *)0x2;
      }
    }
    if (uVar7 < 0x80) {
      iVar3 = 1;
      if (uVar7 == 0) {
        if (pbVar5 < param_1 + param_2) {
          *pbVar5 = 0;
          pbVar5 = pbVar5 + 1;
        }
        else {
          iVar4 = 1;
        }
        goto LAB_0041a7e6;
      }
    }
    else if (uVar7 < 0x800) {
LAB_0041a756:
      iVar3 = 2;
    }
    else if (uVar7 < 0x10000) {
      iVar3 = 3;
    }
    else if (uVar7 < 0x200000) {
      iVar3 = 4;
    }
    else if (uVar7 < 0x4000000) {
      iVar3 = 5;
    }
    else {
      if (0x7fffffff < uVar7) {
        uVar7 = 0xfffd;
        goto LAB_0041a756;
      }
      iVar3 = 6;
    }
    iVar4 = iVar3;
    pbVar6 = pbVar5 + iVar4;
    if (param_1 + param_2 < pbVar6) goto LAB_0041a7e6;
    switch(iVar4) {
    case 6:
      pbVar6 = pbVar6 + -1;
      *pbVar6 = (byte)uVar7 & 0x3f | 0x80;
      uVar7 = uVar7 >> 6;
    case 5:
      pbVar6 = pbVar6 + -1;
      *pbVar6 = (byte)uVar7 & 0x3f | 0x80;
      uVar7 = uVar7 >> 6;
    case 4:
      pbVar6 = pbVar6 + -1;
      *pbVar6 = (byte)uVar7 & 0x3f | 0x80;
      uVar7 = uVar7 >> 6;
    case 3:
      pbVar6 = pbVar6 + -1;
      *pbVar6 = (byte)uVar7 & 0x3f | 0x80;
      uVar7 = uVar7 >> 6;
    case 2:
      pbVar6 = pbVar6 + -1;
      *pbVar6 = (byte)uVar7 & 0x3f | 0x80;
      uVar7 = uVar7 >> 6;
    case 1:
      pbVar6 = pbVar6 + -1;
      *pbVar6 = (&UNK_008012a8)[iVar4 * 4] | (byte)uVar7;
    default:
      puVar1 = puVar1 + (int)param_3;
      pbVar5 = pbVar6 + iVar4;
    }
  } while( true );
}



int SDir_Utf8ToWide(short *param_1,int param_2,byte *param_3,byte *param_4,int *param_5,int *param_6)

{
  short *psVar1;
  byte *pbVar2;
  short *psVar3;
  short *psVar4;
  byte *pbVar5;
  int iVar6;
  short *psVar7;
  uint uVar8;
  int iVar9;
  byte *pbVar10;
  
  pbVar5 = param_3;
  psVar4 = param_1;
  if ((param_3 == (byte *)0x0) || (param_4 == (byte *)0x0)) {
    return -1;
  }
  if (param_4 == (byte *)0x7fffffff) {
    param_4 = (byte *)0xffffffff;
  }
  else {
    param_4 = param_3 + (int)param_4;
  }
  psVar1 = param_1 + param_2;
  param_3 = (byte *)0x0;
  psVar7 = param_1;
  psVar3 = param_1;
  pbVar10 = pbVar5;
  do {
    if (param_4 <= pbVar10) {
      param_3 = (byte *)0xffffffff;
LAB_0065b4ac:
      if (param_6 != (int *)0x0) {
        *param_6 = (int)pbVar10 - (int)pbVar5;
      }
      if (param_5 != (int *)0x0) {
        *param_5 = (int)psVar7 - (int)psVar4 >> 1;
      }
      return (int)param_3;
    }
    param_1 = psVar3 + 1;
    uVar8 = (uint)(byte)(&DAT_0080e780)[*pbVar10];
    if (param_4 <= pbVar10 + uVar8) {
      param_3 = (byte *)(-1 - uVar8);
      goto LAB_0065b4ac;
    }
    iVar9 = 0;
    iVar6 = 0;
    switch(uVar8) {
    case 5:
      iVar9 = 1;
      iVar6 = (uint)*pbVar10 << 6;
    case 4:
      pbVar2 = pbVar10 + iVar9;
      iVar9 = iVar9 + 1;
      iVar6 = (iVar6 + (uint)*pbVar2) * 0x40;
    case 3:
      pbVar2 = pbVar10 + iVar9;
      iVar9 = iVar9 + 1;
      iVar6 = (iVar6 + (uint)*pbVar2) * 0x40;
    case 2:
      pbVar2 = pbVar10 + iVar9;
      iVar9 = iVar9 + 1;
      iVar6 = (iVar6 + (uint)*pbVar2) * 0x40;
    case 1:
      pbVar2 = pbVar10 + iVar9;
      iVar9 = iVar9 + 1;
      iVar6 = (iVar6 + (uint)*pbVar2) * 0x40;
    case 0:
      iVar6 = iVar6 + (uint)pbVar10[iVar9];
      iVar9 = iVar9 + 1;
    }
    uVar8 = iVar6 - *(int *)(&DAT_0080e764 + uVar8 * 4);
    if (psVar1 <= psVar7) {
LAB_0065b4a5:
      param_3 = (byte *)0x1;
      goto LAB_0065b4ac;
    }
    if (uVar8 < 0x10000) {
      *psVar7 = (short)uVar8;
      psVar7 = psVar7 + 1;
      if (uVar8 == 0) goto LAB_0065b4ac;
    }
    else {
      if (uVar8 < 0x110000) {
        if (psVar1 <= param_1) goto LAB_0065b4a5;
        *psVar7 = (short)(uVar8 - 0x10000 >> 10) + -0x2800;
        psVar7 = psVar7 + 1;
        param_1 = psVar3 + 2;
        *psVar7 = ((ushort)(uVar8 - 0x10000) & 0x3ff) + 0xdc00;
      }
      else {
        *psVar7 = -3;
      }
      psVar7 = psVar7 + 1;
    }
    pbVar10 = pbVar10 + iVar9;
    psVar3 = param_1;
  } while( true );
}


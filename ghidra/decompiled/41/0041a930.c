
int __fastcall
DecodeUtf8ToUtf16UntilNul(short *param_1,int param_2,byte *param_3,short *param_4,int *param_5,int *param_6)

{
  byte *pbVar1;
  short *psVar2;
  byte *pbVar3;
  short *psVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  byte *pbVar8;
  byte *local_8;
  
  pbVar3 = param_3;
  if (param_4 == (short *)0x7fffffff) {
    local_8 = (byte *)0xffffffff;
  }
  else {
    local_8 = param_3 + (int)param_4;
  }
  param_3 = (byte *)0x0;
  psVar4 = param_1;
  psVar2 = param_1;
  pbVar8 = pbVar3;
  do {
    if (local_8 <= pbVar8) {
      param_3 = (byte *)0xffffffff;
LAB_0041aa72:
      if (param_6 != (int *)0x0) {
        *param_6 = (int)pbVar8 - (int)pbVar3;
      }
      if (param_5 != (int *)0x0) {
        *param_5 = (int)psVar4 - (int)param_1 >> 1;
      }
      return (int)param_3;
    }
    param_4 = psVar2 + 1;
    uVar6 = (uint)(byte)(&DAT_008011a8)[*pbVar8];
    if (local_8 <= pbVar8 + uVar6) {
      param_3 = (byte *)(-1 - uVar6);
      goto LAB_0041aa72;
    }
    iVar7 = 0;
    iVar5 = 0;
    switch(uVar6) {
    case 5:
      iVar7 = 1;
      iVar5 = (uint)*pbVar8 << 6;
    case 4:
      pbVar1 = pbVar8 + iVar7;
      iVar7 = iVar7 + 1;
      iVar5 = (iVar5 + (uint)*pbVar1) * 0x40;
    case 3:
      pbVar1 = pbVar8 + iVar7;
      iVar7 = iVar7 + 1;
      iVar5 = (iVar5 + (uint)*pbVar1) * 0x40;
    case 2:
      pbVar1 = pbVar8 + iVar7;
      iVar7 = iVar7 + 1;
      iVar5 = (iVar5 + (uint)*pbVar1) * 0x40;
    case 1:
      pbVar1 = pbVar8 + iVar7;
      iVar7 = iVar7 + 1;
      iVar5 = (iVar5 + (uint)*pbVar1) * 0x40;
    case 0:
      iVar5 = iVar5 + (uint)pbVar8[iVar7];
      iVar7 = iVar7 + 1;
    }
    uVar6 = iVar5 - *(int *)(&DAT_00801190 + uVar6 * 4);
    if (param_1 + param_2 <= psVar4) {
LAB_0041aa6b:
      param_3 = (byte *)0x1;
      goto LAB_0041aa72;
    }
    if (uVar6 < 0x10000) {
      *psVar4 = (short)uVar6;
      psVar4 = psVar4 + 1;
      if (uVar6 == 0) goto LAB_0041aa72;
    }
    else {
      if (uVar6 < 0x110000) {
        if (param_1 + param_2 <= param_4) goto LAB_0041aa6b;
        *psVar4 = (short)(uVar6 - 0x10000 >> 10) + -0x2800;
        psVar4 = psVar4 + 1;
        param_4 = psVar2 + 2;
        *psVar4 = ((ushort)(uVar6 - 0x10000) & 0x3ff) + 0xdc00;
      }
      else {
        *psVar4 = -3;
      }
      psVar4 = psVar4 + 1;
    }
    pbVar8 = pbVar8 + iVar7;
    psVar2 = param_4;
  } while( true );
}



int __fastcall Utf8Len_DAT_008011a8_WriteConsumed(byte *param_1,int param_2,int *param_3)

{
  byte bVar1;
  int iVar2;
  byte *pbVar3;
  byte *pbVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  
  if ((param_2 == 0) || (param_1 == (byte *)0x0)) {
    if (param_3 != (int *)0x0) {
      *param_3 = 0;
    }
    return -1;
  }
  if (param_2 == 0x7fffffff) {
    pbVar4 = (byte *)0xffffffff;
  }
  else {
    pbVar4 = param_1 + param_2;
  }
  iVar2 = 0;
  pbVar3 = param_1;
  while( true ) {
    if (pbVar4 <= pbVar3) {
      iVar2 = -1;
      goto LAB_0041a8e8;
    }
    bVar1 = *pbVar3;
    uVar7 = (uint)(byte)(&DAT_008011a8)[bVar1];
    if (pbVar4 <= pbVar3 + uVar7) break;
    iVar5 = 0;
    switch(uVar7) {
    case 5:
      pbVar3 = pbVar3 + 1;
      iVar5 = (uint)bVar1 << 6;
    case 4:
      bVar1 = *pbVar3;
      pbVar3 = pbVar3 + 1;
      iVar5 = (iVar5 + (uint)bVar1) * 0x40;
    case 3:
      bVar1 = *pbVar3;
      pbVar3 = pbVar3 + 1;
      iVar5 = (iVar5 + (uint)bVar1) * 0x40;
    case 2:
      bVar1 = *pbVar3;
      pbVar3 = pbVar3 + 1;
      iVar5 = (iVar5 + (uint)bVar1) * 0x40;
    case 1:
      bVar1 = *pbVar3;
      pbVar3 = pbVar3 + 1;
      iVar5 = (iVar5 + (uint)bVar1) * 0x40;
    case 0:
      iVar5 = iVar5 + (uint)*pbVar3;
      pbVar3 = pbVar3 + 1;
    }
    uVar6 = iVar5 - *(int *)(&DAT_00801190 + uVar7 * 4);
    if (uVar6 < 0x10000) {
      iVar2 = iVar2 + 1;
      if (iVar5 == *(int *)(&DAT_00801190 + uVar7 * 4)) {
LAB_0041a8e8:
        if (param_3 != (int *)0x0) {
          *param_3 = (int)pbVar3 - (int)param_1;
        }
        return iVar2;
      }
    }
    else if (uVar6 < 0x110000) {
      iVar2 = iVar2 + 2;
    }
    else {
      iVar2 = iVar2 + 1;
    }
  }
  iVar2 = -1 - uVar7;
  goto LAB_0041a8e8;
}


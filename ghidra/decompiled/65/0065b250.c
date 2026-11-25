
int GuildControl_Utf16LenFromUtf8(byte *param_1,int param_2,int *param_3)

{
  byte bVar1;
  int iVar2;
  byte *pbVar3;
  int iVar4;
  uint uVar5;
  byte *pbVar6;
  uint uVar7;
  
  if ((param_2 == 0) || (param_1 == (byte *)0x0)) {
    if (param_3 != (int *)0x0) {
      *param_3 = 0;
    }
    return -1;
  }
  if (param_2 == 0x7fffffff) {
    pbVar3 = (byte *)0xffffffff;
  }
  else {
    pbVar3 = param_1 + param_2;
  }
  iVar2 = 0;
  pbVar6 = param_1;
  while( true ) {
    if (pbVar3 <= pbVar6) {
      iVar2 = -1;
      goto LAB_0065b30d;
    }
    bVar1 = *pbVar6;
    uVar7 = (uint)(byte)(&DAT_0080e780)[bVar1];
    if (pbVar3 <= pbVar6 + uVar7) break;
    iVar4 = 0;
    switch(uVar7) {
    case 5:
      pbVar6 = pbVar6 + 1;
      iVar4 = (int)(char)bVar1 << 6;
    case 4:
      bVar1 = *pbVar6;
      pbVar6 = pbVar6 + 1;
      iVar4 = (iVar4 + (char)bVar1) * 0x40;
    case 3:
      bVar1 = *pbVar6;
      pbVar6 = pbVar6 + 1;
      iVar4 = (iVar4 + (char)bVar1) * 0x40;
    case 2:
      bVar1 = *pbVar6;
      pbVar6 = pbVar6 + 1;
      iVar4 = (iVar4 + (char)bVar1) * 0x40;
    case 1:
      bVar1 = *pbVar6;
      pbVar6 = pbVar6 + 1;
      iVar4 = (iVar4 + (char)bVar1) * 0x40;
    case 0:
      iVar4 = iVar4 + (char)*pbVar6;
      pbVar6 = pbVar6 + 1;
    }
    uVar5 = iVar4 - *(int *)(&DAT_0080e764 + uVar7 * 4);
    if (uVar5 < 0x10000) {
      iVar2 = iVar2 + 1;
      if (iVar4 == *(int *)(&DAT_0080e764 + uVar7 * 4)) {
LAB_0065b30d:
        if (param_3 != (int *)0x0) {
          *param_3 = (int)pbVar6 - (int)param_1;
        }
        return iVar2;
      }
    }
    else if (uVar5 < 0x110000) {
      iVar2 = iVar2 + 2;
    }
    else {
      iVar2 = iVar2 + 1;
    }
  }
  iVar2 = -1 - uVar7;
  goto LAB_0065b30d;
}


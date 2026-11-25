
int __fastcall ByteCmp_ReturnMatchIndexOrMinus1(byte *param_1,undefined4 *param_2)

{
  byte bVar1;
  int iVar2;
  byte *pbVar3;
  int iVar4;
  byte *pbVar5;
  bool bVar6;
  
  pbVar3 = (byte *)*param_2;
  iVar2 = 0;
  do {
    pbVar5 = param_1;
    if (pbVar3 == (byte *)0x0) {
      return -1;
    }
    do {
      bVar1 = *pbVar3;
      bVar6 = bVar1 < *pbVar5;
      if (bVar1 != *pbVar5) {
LAB_006f49b9:
        iVar4 = (1 - (uint)bVar6) - (uint)(bVar6 != 0);
        goto LAB_006f49be;
      }
      if (bVar1 == 0) break;
      bVar1 = pbVar3[1];
      bVar6 = bVar1 < pbVar5[1];
      if (bVar1 != pbVar5[1]) goto LAB_006f49b9;
      pbVar3 = pbVar3 + 2;
      pbVar5 = pbVar5 + 2;
    } while (bVar1 != 0);
    iVar4 = 0;
LAB_006f49be:
    if (iVar4 == 0) {
      return iVar2;
    }
    pbVar3 = (byte *)param_2[iVar2 + 1];
    iVar2 = iVar2 + 1;
  } while( true );
}


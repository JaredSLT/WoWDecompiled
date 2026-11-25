
int Sha1_CompareArgToDigest20(byte *param_1,int param_2)

{
  int iVar1;
  int iVar2;
  byte *pbVar3;
  bool bVar4;
  bool bVar5;
  byte local_18 [20];
  
  if (param_2 != 0x14) {
    return -2;
  }
  Sha1_WriteDigest20();
  iVar2 = 0x14;
  bVar4 = false;
  iVar1 = 0;
  bVar5 = true;
  pbVar3 = local_18;
  do {
    if (iVar2 == 0) break;
    iVar2 = iVar2 + -1;
    bVar4 = *pbVar3 < *param_1;
    bVar5 = *pbVar3 == *param_1;
    pbVar3 = pbVar3 + 1;
    param_1 = param_1 + 1;
  } while (bVar5);
  if (!bVar5) {
    iVar1 = (1 - (uint)bVar4) - (uint)(bVar4 != 0);
  }
  return iVar1;
}


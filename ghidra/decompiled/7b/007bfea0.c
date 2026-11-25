
int __thiscall CompareMinLenAtField8_BytesAt4(int param_1,int param_2)

{
  int iVar1;
  uint uVar2;
  byte *pbVar3;
  byte *pbVar4;
  bool bVar5;
  bool bVar6;
  
  uVar2 = *(uint *)(param_1 + 8);
  if (*(uint *)(param_2 + 8) <= *(uint *)(param_1 + 8)) {
    uVar2 = *(uint *)(param_2 + 8);
  }
  bVar5 = false;
  iVar1 = 0;
  bVar6 = true;
  pbVar3 = *(byte **)(param_1 + 4);
  pbVar4 = *(byte **)(param_2 + 4);
  do {
    if (uVar2 == 0) break;
    uVar2 = uVar2 - 1;
    bVar5 = *pbVar3 < *pbVar4;
    bVar6 = *pbVar3 == *pbVar4;
    pbVar3 = pbVar3 + 1;
    pbVar4 = pbVar4 + 1;
  } while (bVar6);
  if (!bVar6) {
    iVar1 = (1 - (uint)bVar5) - (uint)(bVar5 != 0);
  }
  return iVar1;
}


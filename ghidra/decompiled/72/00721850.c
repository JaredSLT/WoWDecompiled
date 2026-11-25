
undefined4 __fastcall Pcre_MatchPosixClassEnd(int param_1,undefined4 *param_2,int param_3)

{
  byte *pbVar1;
  byte bVar2;
  byte *pbVar3;
  
  pbVar3 = (byte *)(param_1 + 2);
  if (*(char *)(param_1 + 2) == '^') {
    pbVar3 = (byte *)(param_1 + 3);
  }
  bVar2 = *(byte *)((uint)*pbVar3 + *(int *)(param_3 + 0xc));
  while ((bVar2 & 2) != 0) {
    pbVar1 = pbVar3 + 1;
    pbVar3 = pbVar3 + 1;
    bVar2 = *(byte *)((uint)*pbVar1 + *(int *)(param_3 + 0xc));
  }
  if ((*pbVar3 == *(byte *)(param_1 + 1)) && (pbVar3[1] == 0x5d)) {
    *param_2 = pbVar3;
    return 1;
  }
  return 0;
}


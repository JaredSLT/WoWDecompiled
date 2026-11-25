
int __fastcall Pcre_Ord2Utf(int param_1,int param_2)

{
  byte *pbVar1;
  uint uVar2;
  uint uVar3;
  
  uVar2 = 0;
  do {
    if (param_1 <= (int)(&DAT_008125b8)[uVar2]) break;
    uVar2 = uVar2 + 1;
  } while (uVar2 < 6);
  pbVar1 = (byte *)(param_2 + uVar2);
  uVar3 = uVar2;
  if (0 < (int)uVar2) {
    do {
      *pbVar1 = (byte)param_1 & 0x3f | 0x80;
      pbVar1 = pbVar1 + -1;
      param_1 = param_1 >> 6;
      uVar3 = uVar3 - 1;
    } while (uVar3 != 0);
  }
  *pbVar1 = (&UNK_008125d0)[uVar2 * 4] | (byte)param_1;
  return uVar2 + 1;
}



bool __fastcall Pcre_IsBraceRepeat(byte *param_1)

{
  byte bVar1;
  byte *pbVar2;
  byte *pbVar3;
  
  pbVar2 = param_1 + 1;
  if (((&DAT_008124b8)[*param_1] & 4) == 0) {
    return false;
  }
  bVar1 = (&DAT_008124b8)[*pbVar2];
  while ((bVar1 & 4) != 0) {
    pbVar3 = pbVar2 + 1;
    pbVar2 = pbVar2 + 1;
    bVar1 = (&DAT_008124b8)[*pbVar3];
  }
  if (*pbVar2 == 0x7d) {
    return true;
  }
  if (*pbVar2 != 0x2c) {
    return false;
  }
  if (pbVar2[1] != 0x7d) {
    pbVar3 = pbVar2 + 2;
    if (((&DAT_008124b8)[pbVar2[1]] & 4) != 0) {
      bVar1 = (&DAT_008124b8)[*pbVar3];
      while ((bVar1 & 4) != 0) {
        pbVar2 = pbVar3 + 1;
        pbVar3 = pbVar3 + 1;
        bVar1 = (&DAT_008124b8)[*pbVar2];
      }
      return *pbVar3 == 0x7d;
    }
    return false;
  }
  return true;
}


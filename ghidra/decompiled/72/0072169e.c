
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

bool __fastcall Store_DAT_16840072_MatchClass4Brace_DAT_008124b8(byte *param_1,undefined4 param_2)

{
  byte bVar1;
  int in_EAX;
  int iVar2;
  byte *pbVar3;
  byte *pbVar4;
  int unaff_ESI;
  byte in_CF;
  
  iVar2 = CONCAT31((int3)(in_EAX + 0x14ea0072 + (uint)in_CF >> 8),0x72);
  *(char *)(unaff_ESI + 0x16) = *(char *)(unaff_ESI + 0x16) + (char)param_1;
  LOCK();
  UNLOCK();
  _DAT_16840072 = param_2;
  *param_1 = *param_1 + 0x72;
  *(int *)param_1 = *(int *)param_1 + iVar2;
  *(int *)param_1 = *(int *)param_1 + iVar2;
  *(int *)param_1 = *(int *)param_1 + iVar2;
  *(int *)param_1 = *(int *)param_1 + iVar2;
  pbVar3 = param_1 + 1;
  if (((&DAT_008124b8)[*param_1] & 4) == 0) {
    return false;
  }
  bVar1 = (&DAT_008124b8)[*pbVar3];
  while ((bVar1 & 4) != 0) {
    pbVar4 = pbVar3 + 1;
    pbVar3 = pbVar3 + 1;
    bVar1 = (&DAT_008124b8)[*pbVar4];
  }
  if (*pbVar3 == 0x7d) {
    return true;
  }
  if (*pbVar3 != 0x2c) {
    return false;
  }
  if (pbVar3[1] == 0x7d) {
    return true;
  }
  pbVar4 = pbVar3 + 2;
  if (((&DAT_008124b8)[pbVar3[1]] & 4) == 0) {
    return false;
  }
  bVar1 = (&DAT_008124b8)[*pbVar4];
  while ((bVar1 & 4) != 0) {
    pbVar3 = pbVar4 + 1;
    pbVar4 = pbVar4 + 1;
    bVar1 = (&DAT_008124b8)[*pbVar3];
  }
  return *pbVar4 == 0x7d;
}


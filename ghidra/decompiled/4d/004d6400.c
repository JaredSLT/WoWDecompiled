
void __fastcall Faction_SetGroupBitAndSignal(uint param_1,int param_2)

{
  int iVar1;
  uint uVar2;
  
  if ((DAT_00b73760 <= param_1) ||
     (iVar1 = *(int *)(DAT_00b73258 + param_1 * 4), *(int *)(iVar1 + 8) == 0)) {
    DAT_0084a0a4 = (param_2 != 0) - 1;
    Faction_IndexGroupsSortAndSignal();
    return;
  }
  uVar2 = 0;
  if (DAT_00b736b0 != 0) {
    do {
      if (*(int *)(&DAT_00b736c0)[uVar2] == *(int *)(iVar1 + 0x10)) break;
      uVar2 = uVar2 + 1;
    } while (uVar2 < DAT_00b736b0);
  }
  if (uVar2 == DAT_00b736b0) {
    return;
  }
  if (param_2 != 0) {
    DAT_0084a0a4 = DAT_0084a0a4 & ~(1 << ((byte)uVar2 & 0x1f));
    Faction_IndexGroupsSortAndSignal();
    return;
  }
  DAT_0084a0a4 = DAT_0084a0a4 | 1 << ((byte)uVar2 & 0x1f);
  Faction_IndexGroupsSortAndSignal();
  return;
}


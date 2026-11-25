
undefined4 __fastcall Unit_C_ReactionFromFactionRows(int param_1,int param_2)

{
  longlong lVar1;
  char cVar2;
  int iVar3;
  undefined4 uVar4;
  longlong lVar5;
  undefined4 local_10;
  int local_c;
  int local_8;
  
  if ((param_1 < 0) || (DAT_00c0dd40 < param_1)) {
    local_8 = 0;
  }
  else {
    local_8 = *(int *)(DAT_00c0dd3c + param_1 * 4);
  }
  iVar3 = *(int *)(*(int *)(param_2 + 0x110) + 0x74);
  if ((iVar3 < 0) || (DAT_00c0dd40 < iVar3)) {
    local_c = 0;
  }
  else {
    local_c = *(int *)(DAT_00c0dd3c + iVar3 * 4);
  }
  if ((local_8 == 0) || (local_c == 0)) {
    return 3;
  }
  if ((((*(uint *)(*(int *)(param_2 + 0x110) + 0xa0) >> 3 & 1) != 0) &&
      (iVar3 = Unit_C_ControllingPlayer(), iVar3 != 0)) &&
     (lVar1 = **(longlong **)(iVar3 + 8), lVar5 = TheActivePlayerGetter(), lVar5 == lVar1)) {
    if (((*(uint *)(local_8 + 8) & 0x1000) != 0) &&
       ((*(uint *)(*(int *)(iVar3 + 0xe68) + 8) >> 8 & 1) != 0)) {
      return 1;
    }
    cVar2 = PlayerForcedReaction_Lookup();
    if (cVar2 != '\0') {
      return local_10;
    }
    cVar2 = Unit_C_IndexedRow4NonNeg();
    if (cVar2 != '\0') {
      uVar4 = Faction_RankFromIndexedBar();
      return uVar4;
    }
  }
  uVar4 = Unit_C_FactionRowReaction();
  return uVar4;
}


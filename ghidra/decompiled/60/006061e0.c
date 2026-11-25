
int __thiscall Unit_C_ReactionTowardUnit(int param_1,int param_2)

{
  int *piVar1;
  int *piVar2;
  longlong lVar3;
  char cVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  longlong lVar8;
  int local_18;
  
  if (param_2 == param_1) {
    return 4;
  }
  if (((*(uint *)(*(int *)(param_1 + 0x110) + 0xa0) >> 3 & 1) != 0) &&
     ((*(uint *)(*(int *)(param_2 + 0x110) + 0xa0) >> 3 & 1) != 0)) {
    iVar5 = Unit_C_ControllingPlayer();
    iVar6 = Unit_C_ControllingPlayer();
    if ((iVar5 == 0) || (iVar6 == 0)) {
      return 3;
    }
    piVar1 = *(int **)(iVar5 + 0xe68);
    if (piVar1[8] != 0) {
      piVar2 = *(int **)(iVar6 + 0xe68);
      if (((piVar2[8] != 0) && (*piVar1 == *piVar2)) && (piVar1[1] == piVar2[1])) {
        return ((piVar1[8] != piVar2[8]) - 1 & 3) + 1;
      }
    }
    lVar3 = **(longlong **)(iVar5 + 8);
    lVar8 = TheActivePlayerGetter();
    if (((lVar8 == lVar3) && (iVar7 = thunk_Party_IsPlayerOrMemberGuid(), iVar7 != 0)) ||
       ((lVar3 = **(longlong **)(iVar6 + 8), lVar8 = TheActivePlayerGetter(), lVar8 == lVar3 &&
        (iVar7 = thunk_Party_IsPlayerOrMemberGuid(), iVar7 != 0)))) {
      return 4;
    }
    if (((*(uint *)(*(int *)(iVar5 + 0xe68) + 8) >> 7 & 1) != 0) &&
       ((*(uint *)(*(int *)(iVar6 + 0xe68) + 8) >> 7 & 1) != 0)) {
      return 1;
    }
  }
  if ((((((*(uint *)(*(int *)(param_1 + 0x110) + 0xa0) >> 3 & 1) != 0) &&
        (iVar5 = Unit_C_ControllingPlayer(), iVar5 != 0)) &&
       (lVar3 = **(longlong **)(iVar5 + 8), lVar8 = TheActivePlayerGetter(), lVar8 == lVar3)) &&
      ((iVar5 = *(int *)(*(int *)(param_2 + 0x110) + 0x74), -1 < iVar5 && (iVar5 <= DAT_00c0dd40))))
     && (*(int *)(DAT_00c0dd3c + iVar5 * 4) != 0)) {
    cVar4 = PlayerForcedReaction_Lookup();
    if (cVar4 != '\0') {
      return local_18;
    }
    cVar4 = Unit_C_IndexedRow4NonNeg();
    if (cVar4 != '\0') {
      cVar4 = Faction_Bit1OfIndexedByte();
      return (-(uint)(cVar4 != '\0') & 0xfffffffd) + 4;
    }
  }
  iVar5 = Unit_C_ReactionFromFactionRows();
  if (5 < iVar5) {
    iVar5 = 6;
  }
  iVar6 = *(int *)(param_1 + 0x110);
  if (((((*(int *)(iVar6 + 0x30) == **(int **)(param_2 + 8)) &&
        (*(int *)(iVar6 + 0x34) == (*(int **)(param_2 + 8))[1])) ||
       ((*(uint *)(*(int *)(param_2 + 0x110) + 0xa0) >> 0xe & 1) != 0)) &&
      ((((iVar6 = *(int *)(iVar6 + 0x74), -1 < iVar6 && (iVar6 <= DAT_00c0dd40)) &&
        (*(int *)(DAT_00c0dd3c + iVar6 * 4) != 0)) &&
       ((cVar4 = Unit_C_IndexedRow4NonNeg(), cVar4 != '\0' && (1 < iVar5)))))) && (iVar5 < 5)) {
    iVar5 = iVar5 + 1;
  }
  return iVar5;
}


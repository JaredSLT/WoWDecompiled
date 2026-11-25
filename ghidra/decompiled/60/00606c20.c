
undefined4 __thiscall Unit_IsPartyFriend(int param_1,int param_2)

{
  longlong lVar1;
  int iVar2;
  int iVar3;
  longlong lVar4;
  
  if (param_2 == param_1) {
    return 1;
  }
  if (((*(uint *)(*(int *)(param_1 + 0x110) + 0xa0) >> 3 & 1) != 0) &&
     ((*(uint *)(*(int *)(param_2 + 0x110) + 0xa0) >> 3 & 1) != 0)) {
    iVar2 = Unit_C_ControllingPlayer();
    iVar3 = Unit_C_ControllingPlayer();
    if (iVar2 == 0) {
      return 0;
    }
    if (iVar3 == 0) {
      return 0;
    }
    lVar1 = **(longlong **)(iVar2 + 8);
    lVar4 = TheActivePlayerGetter();
    if ((lVar4 == lVar1) && (iVar2 = thunk_Party_IsPlayerOrMemberGuid(), iVar2 != 0)) {
      return 1;
    }
    lVar1 = **(longlong **)(iVar3 + 8);
    lVar4 = TheActivePlayerGetter();
    if ((lVar4 == lVar1) && (iVar2 = thunk_Party_IsPlayerOrMemberGuid(), iVar2 != 0)) {
      return 1;
    }
  }
  return 0;
}


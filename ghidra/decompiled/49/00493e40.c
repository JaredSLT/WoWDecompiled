
undefined4 __fastcall Unit_AllowsTargetByMode(int *param_1,int *param_2,undefined4 param_3)

{
  char cVar1;
  int iVar2;
  
  switch(param_3) {
  case 1:
    cVar1 = Unit_C_IsDeadOrGhost();
    if ((((cVar1 != '\0') || (*(int *)(param_2[0x44] + 0x40) < 1)) ||
        (cVar1 = Unit_C_FalseIfBlockedOrFriendly(param_2), cVar1 == '\0')) ||
       (((*(uint *)(param_2[0x44] + 0x224) >> 5 & 1) != 0 ||
        (iVar2 = (**(code **)(*param_2 + 0xa4))(), iVar2 == 7)))) {
      return 0;
    }
    break;
  case 2:
    cVar1 = Unit_C_Return1IfReactionGe4(param_2);
    if ((cVar1 == '\0') || (*(int *)(param_2[0x44] + 0x40) < 1)) {
      return 0;
    }
    break;
  case 3:
    if (param_2 == param_1) {
      return 0;
    }
    iVar2 = thunk_Party_IsPlayerOrMemberGuid();
    if (iVar2 == 0) {
      return 0;
    }
    break;
  case 4:
    if (param_2 == param_1) {
      return 0;
    }
    iVar2 = Group_GuidInPartyOrRaid();
    if (iVar2 == 0) {
      return 0;
    }
  }
  return 1;
}


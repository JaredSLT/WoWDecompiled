
undefined4 Player_UnitPassesPickMask(int param_1,uint param_2)

{
  int iVar1;
  char cVar2;
  int *piVar3;
  undefined8 uVar4;
  undefined4 uVar5;
  
  if ((param_2 & 0x20) == 0) {
    cVar2 = Unit_C_IsActivePlayer();
    if (cVar2 != '\0') {
      return 0;
    }
    uVar4 = TheActivePlayerGetter();
    iVar1 = *(int *)(param_1 + 0x110);
    if ((*(byte *)(iVar1 + 0xa3) & 1) != 0) {
      piVar3 = (int *)(iVar1 + 0x10);
      if (*(int *)(iVar1 + 0x10) == 0 && *(int *)(iVar1 + 0x14) == 0) {
        piVar3 = (int *)(iVar1 + 0x20);
      }
      if (((int)uVar4 == *piVar3) && ((int)((ulonglong)uVar4 >> 0x20) == piVar3[1])) {
        return 0;
      }
    }
  }
  if ((param_2 & 0x70000) != 0) {
    uVar5 = 0x90;
    uVar4 = TheActivePlayerGetter(0x90);
    TheTypedLookup(uVar4,uVar5);
    if (((((param_2 & 0x10000) == 0) || (cVar2 = Unit_IsPartyFriend(param_1), cVar2 == '\0')) &&
        (((param_2 & 0x20000) == 0 || (cVar2 = Unit_C_Return1IfReactionGe4(param_1), cVar2 == '\0')))) &&
       (((param_2 & 0x40000) == 0 || (cVar2 = Unit_C_FalseIfBlockedOrFriendly(param_1), cVar2 == '\0')))) {
      return 0;
    }
  }
  if ((param_2 & 0x300000) != 0) {
    if (*(int *)(*(int *)(param_1 + 0x110) + 0x40) < 1) {
      param_2 = param_2 & 0x200000;
    }
    else {
      param_2 = param_2 & 0x100000;
    }
    if (param_2 == 0) {
      return 0;
    }
  }
  cVar2 = IsTargeting();
  if ((cVar2 != '\0') && ((*(uint *)(*(int *)(param_1 + 0x110) + 0xa0) >> 8 & 1) != 0)) {
    return 0;
  }
  return 1;
}


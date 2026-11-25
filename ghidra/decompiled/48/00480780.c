
undefined4 WorldFrame_RecordPassesPickMask(int param_1,uint param_2)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  
  iVar2 = TheTypedLookup(*(undefined4 *)(param_1 + 0x18),*(undefined4 *)(param_1 + 0x1c),0x14b);
  if (iVar2 == 0) {
    return 0;
  }
  switch(*(undefined4 *)(*(int *)(iVar2 + 8) + 8)) {
  case 9:
    if ((param_2 & 8) != 0) {
      uVar3 = Player_UnitPassesPickMask(iVar2,param_2);
      return uVar3;
    }
    break;
  case 0x19:
    if ((param_2 & 0x10) != 0) {
      uVar3 = Player_UnitPassesPickMask(iVar2,param_2);
      return uVar3;
    }
    break;
  case 0x21:
    if ((param_2 & 4) == 0) {
      return 0;
    }
    cVar1 = IsTargeting();
    if (cVar1 == '\0') {
      return 1;
    }
    cVar1 = Spell_C_MatchGameObjectTarget();
    goto joined_r0x0048082e;
  case 0x81:
    if ((param_2 & 0x40) == 0) {
      return 0;
    }
    cVar1 = IsTargeting();
    if (cVar1 == '\0') {
      return 1;
    }
    cVar1 = Spell_C_MatchCorpseTarget();
joined_r0x0048082e:
    if (cVar1 != '\0') {
      return 1;
    }
  }
  return 0;
}


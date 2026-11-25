
undefined4 __fastcall Spell_CheckReagentsOrCastFail(undefined4 param_1,int param_2,char param_3)

{
  char cVar1;
  int iVar2;
  uint uVar3;
  int *piVar4;
  
  cVar1 = Unit_C_IsActivePlayer();
  if (cVar1 == '\0') {
    return 1;
  }
  uVar3 = 0;
  piVar4 = (int *)(param_2 + 0xa0);
  do {
    if (*piVar4 != 0) {
      iVar2 = Bag_C_FindItemFixedPred(*piVar4,0);
      if (iVar2 == 0) {
        if (param_3 != '\0') {
          HandleCastFailed(*(undefined4 *)(param_2 + 0xa0 + uVar3 * 4),0xffffffff,0);
        }
        return 0;
      }
    }
    uVar3 = uVar3 + 1;
    piVar4 = piVar4 + 1;
  } while (uVar3 < 2);
  uVar3 = 0;
  piVar4 = (int *)(param_2 + 0xa8);
  do {
    if (*piVar4 != 0) {
      iVar2 = Bag_C_SumStackField20(*piVar4,0);
      if (iVar2 < piVar4[8]) {
        if (param_3 != '\0') {
          HandleCastFailed(*(undefined4 *)(param_2 + 0xa8 + uVar3 * 4),0xffffffff,0);
        }
        return 0;
      }
    }
    uVar3 = uVar3 + 1;
    piVar4 = piVar4 + 1;
  } while (uVar3 < 8);
  return 1;
}


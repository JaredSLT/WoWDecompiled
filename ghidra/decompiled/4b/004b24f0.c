
uint __fastcall SpellBook_TabIndexForSpell(undefined4 param_1)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  undefined8 uVar4;
  undefined4 uVar5;
  
  uVar5 = 0x90;
  iVar3 = 0;
  uVar4 = TheActivePlayerGetter(0x90);
  iVar1 = TheTypedLookup(uVar4,uVar5);
  if ((((iVar1 != 0) && (iVar1 = Unit_C_LookupSkillLineAbility(param_1), iVar1 != 0)) &&
      (iVar1 = SkillLineAbility_FirstRaceClassMatch(*(undefined4 *)(iVar1 + 4)), iVar1 != 0)) &&
     (-1 < *(char *)(iVar1 + 0x10))) {
    iVar3 = *(int *)(iVar1 + 4);
  }
  uVar2 = 0;
  if (DAT_00b71170 != 0) {
    do {
      if (**(int **)(DAT_00b71160 + uVar2 * 4) == iVar3) {
        return uVar2;
      }
      uVar2 = uVar2 + 1;
    } while (uVar2 < DAT_00b71170);
  }
  return DAT_00b71170;
}


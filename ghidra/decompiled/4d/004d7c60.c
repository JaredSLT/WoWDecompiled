
undefined4 __fastcall Player_C_TrainerSpellSkill(int param_1)

{
  undefined4 *puVar1;
  bool bVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  undefined8 uVar6;
  undefined4 uVar7;
  
  iVar5 = -1;
  if (((-1 < param_1) && (param_1 <= DAT_00c0d78c)) &&
     (puVar1 = *(undefined4 **)(DAT_00c0d788 + param_1 * 4), puVar1 != (undefined4 *)0x0)) {
    bVar2 = false;
    iVar3 = 0;
    piVar4 = puVar1 + 0x3d;
    do {
      if ((*piVar4 == 0x24) || (*piVar4 == 0x39)) {
        iVar5 = iVar3;
        if (puVar1[iVar3 + 0x3d] == 0x39) {
          bVar2 = true;
        }
        break;
      }
      iVar3 = iVar3 + 1;
      piVar4 = piVar4 + 1;
    } while (iVar3 < 3);
    uVar7 = 0x90;
    uVar6 = TheActivePlayerGetter(0x90);
    iVar3 = TheTypedLookup(uVar6,uVar7);
    if (iVar3 != 0) {
      if (bVar2) {
        piVar4 = *(int **)(iVar3 + 0x110);
        if (*piVar4 == 0 && piVar4[1] == 0) {
          piVar4 = piVar4 + 2;
        }
        iVar3 = TheTypedLookup(*piVar4,piVar4[1],0x151);
      }
      if (iVar3 != 0) {
        if (iVar5 < 0) {
          uVar7 = Unit_C_SkillLineFromSpell(*puVar1);
          return uVar7;
        }
        uVar7 = Unit_C_SkillLineFromSpell(puVar1[iVar5 + 0x6d]);
        return uVar7;
      }
    }
  }
  return 0;
}


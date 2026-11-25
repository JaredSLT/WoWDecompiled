
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint __fastcall Spell_C_GetCastTime(int param_1,int param_2)

{
  int iVar1;
  int *piVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  undefined8 uVar6;
  undefined4 uVar7;
  
  if (((param_1 < 0) || (DAT_00c0d78c < param_1)) ||
     (iVar1 = *(int *)(DAT_00c0d788 + param_1 * 4), iVar1 == 0)) {
    return 0xffffffff;
  }
  uVar7 = 0x90;
  uVar6 = TheActivePlayerGetter(0x90);
  piVar2 = (int *)TheTypedLookup(uVar6,uVar7);
  if (piVar2 != (int *)0x0) {
    if (param_2 != 0) {
      piVar2 = (int *)piVar2[0x44];
      if (*piVar2 == 0 && piVar2[1] == 0) {
        piVar2 = piVar2 + 2;
      }
      piVar2 = (int *)TheTypedLookup(*piVar2,piVar2[1],0x430);
    }
    if (piVar2 != (int *)0x0) {
      uVar3 = (**(code **)(*piVar2 + 0xa8))(param_1);
      iVar4 = (uVar3 / 5 - *(int *)(iVar1 + 0x70)) * *(int *)(iVar1 + 0x84) + *(int *)(iVar1 + 0x80)
      ;
      if (*(int *)(iVar1 + 0x270) != 0) {
        iVar5 = Unit_C_BasePowerForSpell(*(undefined4 *)(iVar1 + 0x7c));
        iVar4 = iVar4 + (iVar5 * *(int *)(iVar1 + 0x270)) / 100;
      }
      uVar3 = (uint)ROUND((*(float *)(piVar2[0x44] + 0x2b8 + *(int *)(iVar1 + 4) * 4) +
                          _DAT_007ff9d8) *
                          (float)(iVar4 + *(int *)(piVar2[0x44] + 0x29c + *(int *)(iVar1 + 4) * 4)))
      ;
      GetSpellModifiers_ScaleIntDiv100(0xe);
      return ((int)uVar3 < 1) - 1 & uVar3;
    }
  }
  return 0xffffffff;
}


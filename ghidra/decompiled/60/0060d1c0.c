
void __thiscall Unit_C_OnChannelSpell(int param_1,int param_2)

{
  char cVar1;
  int iVar2;
  int *piVar3;
  
  if (param_2 != 0) {
    iVar2 = TheTypedLookup(*(undefined4 *)(*(int *)(param_1 + 0x110) + 0x38),
                           *(undefined4 *)(*(int *)(param_1 + 0x110) + 0x3c),0x2959);
    if (iVar2 != 0) {
      Object_C_FinishSpellKitPhase(param_2,2);
      Object_C_FinishSpellKitPhase(param_2,1);
    }
    Unit_C_ReleaseSpellVisuals(param_2);
    Unit_C_ScaleV6cStoreMoveTick1000();
    Unit_C_ReleaseCe0Match(param_2);
    UnitVis_RetargetEffectIdOrFinish(param_2,1);
    Unit_C_DecRefEffectAtB4c();
    piVar3 = (int *)(param_1 + 0xb58);
    iVar2 = 0x30;
    do {
      if ((*piVar3 != 0) && (*piVar3 == param_2)) {
        *piVar3 = 0;
      }
      piVar3 = piVar3 + 1;
      iVar2 = iVar2 + -1;
    } while (iVar2 != 0);
  }
  if (*(int *)(*(int *)(param_1 + 0x110) + 0x228) == 0) {
    if ((((-1 < param_2) && (param_2 <= DAT_00c0d78c)) &&
        (iVar2 = *(int *)(DAT_00c0d788 + param_2 * 4), iVar2 != 0)) &&
       ((*(uint *)(iVar2 + 0x1c) & 0x4000) != 0)) {
      cVar1 = Unit_LocalMatchesStateMask(2);
      if (cVar1 != '\0') {
        Unit_C_EndInteraction(0,1);
      }
    }
    UnitVis_RetargetEffectIdOrFinish(param_2,1);
    Unit_C_DecRefEffectAtB4c();
    Unit_C_SelectAnimThenPlayOrCamera(0xffffffff);
    return;
  }
  Unit_C_SetD58_10000BloodOrTalk();
  return;
}


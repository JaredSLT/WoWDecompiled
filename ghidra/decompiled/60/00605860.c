
void __fastcall Unit_C_OnDeath(int param_1)

{
  int iVar1;
  int iVar2;
  char cVar3;
  int *piVar4;
  
  if ((*(uint *)(*(int *)(param_1 + 8) + 8) >> 4 & 1) != 0) {
    Player_ReturnActiveToCharacterSelect();
  }
  *(undefined4 *)(param_1 + 0xc48) = 0;
  *(undefined4 *)(param_1 + 0xc4c) = 0;
  *(undefined4 *)(param_1 + 0xc50) = 0;
  *(undefined4 *)(param_1 + 0xc54) = 0;
  Unit_C_PlayDeathFeedback();
  cVar3 = IsCasting();
  if (cVar3 != '\0') {
    iVar1 = **(int **)(param_1 + 8);
    iVar2 = (*(int **)(param_1 + 8))[1];
    piVar4 = (int *)Spell_C_GetBoundTargetGuid();
    if ((*piVar4 == iVar1) && (piVar4[1] == iVar2)) {
      AbortCast(0x65);
    }
  }
  if ((**(int **)(param_1 + 8) == DAT_00b4e2d8) && ((*(int **)(param_1 + 8))[1] == DAT_00b4e2dc)) {
    igCharacterSelect(0,0);
    StopAutoRepeat();
  }
  Unit_C_ReleaseOverheadModel();
  Unit_C_FreeMissilesAtAc();
  Unit_C_FreeMissilesAtB0();
  CEffect_DrainListAtB4();
  FmodSound_StopFreelistIfNonzero();
  Unit_C_EndInteraction(0,1);
  GameUI_EndInteractGuid();
  return;
}


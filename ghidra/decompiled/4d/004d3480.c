
void __fastcall Player_C_RemoveSkillUpRank(uint param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  undefined8 uVar4;
  undefined4 uVar5;
  
  if (param_1 < DAT_00b731b8) {
    uVar5 = 0x90;
    uVar4 = TheActivePlayerGetter(0x90);
    iVar2 = TheTypedLookup(uVar4,uVar5);
    if ((iVar2 != 0) && (piVar1 = *(int **)(DAT_00b7318c + param_1 * 4), piVar1[4] != 0)) {
      iVar2 = *piVar1;
      if ((iVar2 < 0) || (DAT_00c0d930 < iVar2)) {
        iVar3 = 0;
      }
      else {
        iVar3 = *(int *)(DAT_00c0d92c + iVar2 * 4);
      }
      iVar2 = SkillLineAbility_FirstRaceClassMatch(iVar2);
      if ((iVar3 != 0) && (iVar2 != 0)) {
        ActivePlayer_FindU16StrideCAt848(**(undefined4 **)(DAT_00b7318c + param_1 * 4));
        TheActivePlayerGetter();
        iVar2 = Player_LookupSkillRankCell();
        piVar1 = (int *)(*(int *)(DAT_00b7318c + param_1 * 4) + 0x10);
        *piVar1 = *piVar1 + -1;
        DAT_00b731d0 = DAT_00b731d0 - iVar2;
        FrameScript_SignalEvent();
      }
    }
  }
  return;
}


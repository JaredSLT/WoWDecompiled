
undefined4 __fastcall Player_C_FailQuestLogRow(uint param_1)

{
  int iVar1;
  undefined8 uVar2;
  undefined4 uVar3;
  
  if (param_1 < DAT_00bb7478) {
    iVar1 = Player_C_QuestLogRowComplete();
    if (iVar1 == 0) {
      uVar3 = 0x90;
      *(undefined4 *)(&DAT_00bb71cc + param_1 * 0x10) = 1;
      uVar2 = TheActivePlayerGetter(0x90);
      iVar1 = TheTypedLookup(uVar2,uVar3);
      if (iVar1 != 0) {
        Player_C_WalkObjectsIfPlayer();
      }
      return 1;
    }
  }
  return 0;
}


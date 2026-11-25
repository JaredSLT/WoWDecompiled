
void __thiscall UnitCombatLog_C_SubmitMiss(int param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  bool bVar1;
  char cVar2;
  char *pcVar3;
  undefined *puVar4;
  
  if ((param_4 == 0) || ((char)((uint)*(undefined4 *)(param_4 + 0x24) >> 8) < '\0')) {
    bVar1 = true;
  }
  else {
    bVar1 = false;
  }
  cVar2 = Player_C_CombatLogRelationFlip01();
  if ((cVar2 != '\0') &&
     (((**(int **)(param_1 + 8) != DAT_00c4da98 || ((*(int **)(param_1 + 8))[1] != DAT_00c4da9c)) &&
      (*(int *)(DAT_00c4d944 + 0x28) != 0)))) {
    if (bVar1) {
      if (param_4._3_1_ == '\0') {
        if (DAT_00c4d9cc == 0) {
          return;
        }
        if (*(int *)(DAT_00c4d9cc + 0x28) == 0) {
          return;
        }
        puVar4 = &DAT_00c4d8cc;
      }
      else {
        puVar4 = (undefined *)0x0;
      }
    }
    else {
      if (param_4._3_1_ == '\0') {
        if (DAT_00c4d99c == 0) {
          return;
        }
        if (*(int *)(DAT_00c4d99c + 0x28) == 0) {
          return;
        }
      }
      puVar4 = &DAT_00c4d8a0;
    }
    Spell_GoMissReturnArg(param_3);
    pcVar3 = (char *)FrameScript_GetText(0);
    if ((pcVar3 != (char *)0x0) && (*pcVar3 != '\0')) {
      Submit(pcVar3,puVar4,0);
    }
  }
  return;
}


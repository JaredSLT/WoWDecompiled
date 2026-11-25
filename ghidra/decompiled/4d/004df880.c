
int __fastcall Player_C_FindQuestLogRow(int param_1)

{
  int *piVar1;
  uint uVar2;
  
  uVar2 = 0;
  piVar1 = &DAT_00bb71c0;
  while ((piVar1[2] != 0 || (*piVar1 != param_1))) {
    uVar2 = uVar2 + 1;
    piVar1 = piVar1 + 4;
    if (0x27 < uVar2) {
      return 0;
    }
  }
  return uVar2 + 1;
}


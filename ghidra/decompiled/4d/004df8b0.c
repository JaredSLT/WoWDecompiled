
undefined4 GetNumQuestLogEntries(void)

{
  uint uVar1;
  int *piVar2;
  uint uVar3;
  
  lua_pushnumber((double)DAT_00bb7490);
  uVar3 = 0;
  uVar1 = 0;
  if (DAT_00bb7478 != 0) {
    piVar2 = &DAT_00bb71c8;
    do {
      if ((((int)piVar2 < 0xbb71c8) || ((int)DAT_00bb7478 <= (int)uVar1)) || (*piVar2 == 0)) {
        uVar3 = uVar3 + 1;
      }
      uVar1 = uVar1 + 1;
      piVar2 = piVar2 + 4;
    } while (uVar1 < DAT_00bb7478);
  }
  lua_pushnumber((double)uVar3);
  return 2;
}


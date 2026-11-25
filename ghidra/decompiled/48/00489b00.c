
undefined4 GameUI_SelectTargetOrIgCharacterSelect(void)

{
  if (DAT_00b4e2e0 != 0 || DAT_00b4e2e4 != 0) {
    GameUI_SelectTargetGuid(DAT_00b4e2e0,DAT_00b4e2e4);
    return 0;
  }
  igCharacterSelect(0,0);
  return 0;
}


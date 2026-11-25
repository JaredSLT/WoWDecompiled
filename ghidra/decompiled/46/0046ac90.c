
void CharSelect_ShutdownGlueDisplay(void)

{
  DAT_00b41d94 = 1;
  CGxDevice_ClearSevenIfFlagB414ec();
  CharacterSelectionDisplay_ReleaseAll();
  DictionaryRecord_FreeBuffers();
  if (DAT_00b41d84 != (int *)0x0) {
    (**(code **)(*DAT_00b41d84 + 4))(1);
    DAT_00b41d84 = (int *)0x0;
  }
  ReleaseGlobal_b41d88_AtZero();
  CharSelect_NilScriptGlobalBands();
  RetOnly_65();
  ClientServices_ClearConnIndexedSlots();
  return;
}


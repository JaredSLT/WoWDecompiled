
void __fastcall CSimpleModel_TickThenRebuildSkin3f8(int param_1)

{
  CSimpleModel_CommandOpcodeClearField1000();
  if (*(int *)(param_1 + 0x3f8) != 0) {
    CharacterBaseSkin_RebuildSections(1);
  }
  return;
}


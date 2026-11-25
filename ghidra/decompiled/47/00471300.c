
void CharacterBaseSkin_RebuildSectionsThenRequireTextures(void)

{
  CharacterBaseSkin_RebuildSections(1);
  if (*(int *)(DAT_00b420f0 + 0x318) != 0) {
    CM2Model_RequireTexturesAndChildren(1,1);
  }
  return;
}



void CharacterBaseSkin_RebuildSectionsIfField110(void)

{
  if ((DAT_0083856c < DAT_00b42140) && (*(int *)(DAT_0083856c * 0x120 + 0x110 + DAT_00b42144) != 0))
  {
    CharacterBaseSkin_RebuildSections(1);
  }
  return;
}


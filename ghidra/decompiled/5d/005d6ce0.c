
void __fastcall SWModel_UnlinkLightOrPushFadeout38(int *param_1)

{
  char cVar1;
  int iVar2;
  
  if (param_1[0x38] != 0) {
    if (param_1[0xa7] != 0) {
      iVar2 = Field140_ReturnThunkOrZero();
      if (iVar2 == 0) {
LAB_005d6d17:
        CMapLight_UnlinkBothListsThenRelease();
        param_1[0x38] = 0;
        return;
      }
      cVar1 = CharacterBaseSkin_RebuildSections(0);
      if (cVar1 == '\0') goto LAB_005d6d17;
    }
    (**(code **)(*param_1 + 0x3c))(0);
    SWModelFadeout_Push(param_1[0x3f]);
    param_1[0x38] = 0;
  }
  return;
}


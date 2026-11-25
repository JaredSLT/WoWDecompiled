
void __fastcall Unit_C_FadeoutFieldE0OrUnlinkLight(int *param_1)

{
  char cVar1;
  int iVar2;
  uint uVar3;
  int *local_8;
  
  if (param_1[0x38] != 0) {
    local_8 = param_1;
    if (param_1[0x34c] != 0) {
      iVar2 = Unit_C_HasDisplayExtra();
      if (iVar2 == 0) {
        iVar2 = Field140_ReturnThunkOrZero();
        uVar3 = (uint)(iVar2 != 0);
      }
      else {
        if (param_1[0x36] == 0) goto LAB_005fbefd;
        iVar2 = M2Model_LookupFieldA4(1,&local_8);
        if (iVar2 == 0) goto LAB_005fbefd;
        uVar3 = Field140_ReturnThunkOrZero();
      }
      if (uVar3 == 0) {
LAB_005fbefd:
        CMapLight_UnlinkBothListsThenRelease();
        param_1[0x38] = 0;
        return;
      }
      cVar1 = CharacterBaseSkin_RebuildSections(0);
      if (cVar1 == '\0') goto LAB_005fbefd;
    }
    (**(code **)(*param_1 + 0x3c))(0);
    SWModelFadeout_Push(param_1[0x3f]);
    param_1[0x38] = 0;
  }
  return;
}



undefined4 __thiscall Unit_C_ApplyBakedSkinOrReturn0(int param_1,int param_2)

{
  char cVar1;
  int iVar2;
  
  if (*(int *)(param_1 + 0xccc) != 0) {
    iVar2 = CM2Model_RequireLoadedChildren(0,0);
    if (iVar2 == 0) {
      return 0;
    }
    Unit_C_ApplyBakedNpcTextures();
    *(undefined4 *)(param_1 + 0xccc) = 0;
  }
  if (*(int *)(param_1 + 0xcd0) != 0) {
    thunk_PortraitButton_WatchGuid();
    *(undefined4 *)(param_1 + 0xcd0) = 0;
  }
  if ((param_2 == 2) && (cVar1 = Unit_C_CacheFlagBit20(), cVar1 != '\0')) {
    M2Model_LinkOrUnlinkAt44(1);
  }
  iVar2 = ModelGate_ArgLowBit(param_2);
  if (iVar2 == 0) {
    if (*(int *)(param_1 + 0xd30) != 0) {
      B422e0_UnlinkAndPushFree();
    }
    return 0;
  }
  if ((*(int *)(param_1 + 0xd30) != 0) && (cVar1 = CharacterBaseSkin_RebuildSections(0), cVar1 == '\0')) {
    return 0;
  }
  return 1;
}



void __fastcall Player_RefreshGuildTabardComponent(int param_1)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0xd30);
  if (iVar1 != 0) {
    *(undefined1 *)(iVar1 + 0xc) = 1;
    *(undefined1 *)(iVar1 + 10) = 1;
    CharacterBaseSkin_RebuildSections(1);
  }
  thunk_PortraitButton_WatchGuid();
  return;
}



void CharacterSelectionDisplay_AtexitRelease(void)

{
  uint uVar1;
  
  if ((DAT_00b42100 & 1) == 0) {
    DAT_00b42100 = DAT_00b42100 | 1;
    uVar1 = 0;
    if (DAT_00b42140 != 0) {
      do {
        CharComponent_Release114ThenClear110();
        uVar1 = uVar1 + 1;
      } while (uVar1 < DAT_00b42140);
    }
    if (DAT_00b42144 != 0) {
      SMem3_FreeLockedAlways1(DAT_00b42144,s___AUCharacterSelectionDisplay___008386d4,0xfffffffe,0);
    }
  }
  return;
}


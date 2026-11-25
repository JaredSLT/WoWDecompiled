
void REVERBINFO_GrowAndCopySamplePrefs(void)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  
  uVar1 = DAT_00c0d8b8 + 1;
  if (DAT_00b061c4 < uVar1) {
    if (DAT_00b061c0 < uVar1) {
      uVar2 = DAT_00b061cc;
      if (DAT_00b061cc == 0) {
        uVar2 = HighestBitBelow8OrStoreCap(uVar1);
      }
      uVar4 = uVar1;
      if (uVar1 % uVar2 != 0) {
        uVar4 = (uVar2 - uVar1 % uVar2) + uVar1;
      }
      REVERBINFO_Realloc0x4c(uVar4);
    }
    if (DAT_00b061c4 < uVar1) {
      iVar3 = DAT_00b061c4 * 0x4c;
      iVar5 = uVar1 - DAT_00b061c4;
      do {
        if ((undefined1 *)(DAT_00b061c8 + iVar3) != (undefined1 *)0x0) {
          *(undefined1 *)(DAT_00b061c8 + iVar3) = 0;
        }
        iVar3 = iVar3 + 0x4c;
        iVar5 = iVar5 + -1;
      } while (iVar5 != 0);
    }
  }
  iVar3 = 0;
  DAT_00b061c4 = uVar1;
  if (0 < DAT_00c0d8b0) {
    do {
      SoundSamplePreferences_CopyClampedRow();
      iVar3 = iVar3 + 1;
    } while (iVar3 < DAT_00c0d8b0);
  }
  return;
}


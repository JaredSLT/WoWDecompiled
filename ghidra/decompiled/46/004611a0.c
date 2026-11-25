
void ZoneIntroMusicTable_ResetPlayStamps(void)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  
  uVar1 = DAT_00c0d55c + 1;
  DAT_00b06d9c = 0;
  if ((DAT_00b06d58 < uVar1) && (DAT_00b06d54 < uVar1)) {
    uVar3 = DAT_00b06d60;
    if (DAT_00b06d60 == 0) {
      if (uVar1 < 0x40) {
        uVar3 = uVar1;
        for (uVar4 = DAT_00c0d55c & uVar1; uVar4 != 0; uVar4 = uVar4 - 1 & uVar4) {
          uVar3 = uVar4;
        }
        if (uVar3 == 0) {
          uVar3 = 1;
        }
      }
      else {
        DAT_00b06d60 = 0x40;
        uVar3 = 0x40;
      }
    }
    uVar4 = uVar1;
    if (uVar1 % uVar3 != 0) {
      uVar4 = (uVar3 - uVar1 % uVar3) + uVar1;
    }
    PtrVec_I_SetCapExact(uVar4);
  }
  iVar2 = 0;
  DAT_00b06d58 = uVar1;
  if (0 < (int)uVar1) {
    do {
      *(undefined4 *)(DAT_00b06d5c + iVar2 * 4) = 0;
      iVar2 = iVar2 + 1;
    } while (iVar2 < (int)uVar1);
  }
  return;
}


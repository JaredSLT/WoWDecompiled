
uint __fastcall SoundVolume_AiDescPairPresent(int *param_1)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  
  uVar2 = 0;
  if (DAT_00b05f34 != 0) {
    uVar1 = DAT_00b05f34 * 0x10 + DAT_00b05f38;
    iVar3 = DAT_00b05f34;
    do {
      uVar2 = uVar1 - 0x10;
      iVar3 = iVar3 + -1;
      if (((*(int *)(uVar1 - 0x10) != 0) && (*param_1 == *(int *)(uVar1 - 8))) &&
         (param_1[1] == *(int *)(uVar1 - 4))) {
        return CONCAT31((int3)(uVar2 >> 8),1);
      }
      uVar1 = uVar2;
    } while (iVar3 != 0);
  }
  return uVar2 & 0xffffff00;
}


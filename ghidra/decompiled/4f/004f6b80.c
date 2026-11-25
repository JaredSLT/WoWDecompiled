
bool __fastcall Craft_HeaderBitClear(uint param_1)

{
  int *piVar1;
  uint uVar2;
  
  if ((param_1 < DAT_00bdcfc0) && (piVar1 = *(int **)(DAT_00bdcf78 + param_1 * 4), *piVar1 < 0)) {
    uVar2 = 0;
    if (DAT_00bdcfc4 != 0) {
      do {
        if (**(int **)(DAT_00bdcf88 + uVar2 * 4) == piVar1[1]) {
          return (1 << ((byte)uVar2 & 0x1f) & DAT_0084d0f0) == 0;
        }
        uVar2 = uVar2 + 1;
      } while (uVar2 < DAT_00bdcfc4);
    }
  }
  return false;
}


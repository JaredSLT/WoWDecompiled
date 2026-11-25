
bool __fastcall GetTrainerServiceInfo_HeaderBitClear(uint param_1)

{
  int *piVar1;
  uint uVar2;
  
  if ((param_1 < DAT_00b73a10) && (piVar1 = *(int **)(DAT_00b737b0 + param_1 * 4), *piVar1 < 0)) {
    uVar2 = 0;
    if (DAT_00b73a14 != 0) {
      do {
        if (**(int **)(DAT_00b739c0 + uVar2 * 4) == piVar1[1]) {
          return (1 << ((byte)uVar2 & 0x1f) & DAT_00b73a24) == 0;
        }
        uVar2 = uVar2 + 1;
      } while (uVar2 < DAT_00b73a14);
    }
  }
  return false;
}


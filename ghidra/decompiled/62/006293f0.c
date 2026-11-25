
int * GenericItemCacheDesc_TakeFreeSlot(void)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  int *piVar4;
  
  uVar2 = 0;
  piVar4 = DAT_00c4e210;
  if (DAT_00c4e20c != 0) {
    do {
      if (*piVar4 == 0) {
        return DAT_00c4e210 + uVar2 * 0xc;
      }
      uVar2 = uVar2 + 1;
      piVar4 = piVar4 + 0xc;
    } while (uVar2 < DAT_00c4e20c);
  }
  uVar2 = DAT_00c4e20c + 1;
  if (DAT_00c4e208 < uVar2) {
    uVar3 = DAT_00c4e214;
    if (DAT_00c4e214 == 0) {
      if (uVar2 < 8) {
        uVar3 = uVar2;
        for (uVar1 = DAT_00c4e20c & uVar2; uVar1 != 0; uVar1 = uVar1 - 1 & uVar1) {
          uVar3 = uVar1;
        }
        if (uVar3 == 0) {
          uVar3 = 1;
        }
      }
      else {
        DAT_00c4e214 = 8;
        uVar3 = 8;
      }
    }
    if (uVar2 % uVar3 != 0) {
      uVar2 = (uVar3 - uVar2 % uVar3) + uVar2;
    }
    GenericItemCacheDesc_ResizeStorage(uVar2);
  }
  piVar4 = DAT_00c4e210 + DAT_00c4e20c * 0xc;
  DAT_00c4e20c = DAT_00c4e20c + 1;
  if (piVar4 != (int *)0x0) {
    *piVar4 = 0;
    return piVar4;
  }
  return (int *)0x0;
}


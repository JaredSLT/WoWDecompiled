
undefined4 __fastcall AreaTable_SlotPtrOrDefault(int param_1,uint param_2)

{
  int iVar1;
  int iVar2;
  
  if (param_2 == 0xf) {
    return 0;
  }
  param_2 = param_2 & 3;
  if (((-1 < param_1) && (param_1 <= DAT_00c0e04c)) &&
     (iVar2 = *(int *)(DAT_00c0e048 + param_1 * 4), iVar2 != 0)) {
    if (*(int *)(iVar2 + 0x54 + param_2 * 4) == 0) {
      iVar1 = *(int *)(iVar2 + 8);
      if (iVar1 != 0) {
        if ((iVar1 < 0) || (DAT_00c0e04c < iVar1)) goto LAB_007ccf9f;
        iVar2 = *(int *)(DAT_00c0e048 + iVar1 * 4);
      }
    }
    if (iVar2 != 0) {
      iVar2 = *(int *)(iVar2 + 0x54 + param_2 * 4);
      if (iVar2 != 0) {
        if (iVar2 < 0) {
          return 0;
        }
        if (DAT_00c0db24 < iVar2) {
          return 0;
        }
        return *(undefined4 *)(DAT_00c0db20 + iVar2 * 4);
      }
    }
  }
LAB_007ccf9f:
  if (DAT_00c0db24 < (int)(param_2 + 1)) {
    return 0;
  }
  return *(undefined4 *)(DAT_00c0db20 + (param_2 + 1) * 4);
}


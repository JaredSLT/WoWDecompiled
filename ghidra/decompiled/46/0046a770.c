
void CGxDevice_ClearSevenIfFlagB414ec(void)

{
  if (DAT_00b414ec != '\0') {
    DAT_00b414ec = 0;
    if (DAT_00b414c4 != (undefined4 *)0x0) {
      (**(code **)*DAT_00b414c4)(1);
    }
    if (DAT_00b41468 != (undefined4 *)0x0) {
      (**(code **)*DAT_00b41468)(1);
    }
    CGxDevice_VtableBcClearSevenBlocks();
    return;
  }
  return;
}


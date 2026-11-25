
undefined8 CursorItem_ReturnGuidIfArmed(void)

{
  if (DAT_00b4d900 == 1) {
    return CONCAT44(DAT_00b4e24c,DAT_00b4e248);
  }
  return 0;
}


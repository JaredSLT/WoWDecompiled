
undefined8 Return1000_Unless_DAT_00884c80_Is1(void)

{
  if (DAT_00884c80 != 1) {
    return 1000;
  }
  return CONCAT44(DAT_008332c4,DAT_008332c0);
}


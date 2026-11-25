
undefined4 FSOUND_ListenerPos_DwordAtUnpackedSlot(void)

{
  char cVar1;
  undefined1 local_c [4];
  int local_8;
  
  cVar1 = UnpackHighIndexAndLow16(local_c);
  if (cVar1 != '\0') {
    return (&DAT_00b07bd8)[local_8 * 900];
  }
  return 0;
}


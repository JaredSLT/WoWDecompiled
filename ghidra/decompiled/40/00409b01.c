
void CRT_alloc_ptr_table_80(void)

{
  DAT_00cf7610 = _malloc(0x80);
  if (DAT_00cf7610 == (undefined4 *)0x0) {
    __amsg_exit(0x18);
  }
  *DAT_00cf7610 = 0;
  DAT_00cf760c = DAT_00cf7610;
  return;
}


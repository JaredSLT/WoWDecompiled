
undefined4 WNDREC_DrainC5A3BC(void)

{
  while (((DAT_00c5a3bc & 1) == 0 && (DAT_00c5a3bc != 0))) {
    WNDREC_Destroy();
  }
  return 1;
}


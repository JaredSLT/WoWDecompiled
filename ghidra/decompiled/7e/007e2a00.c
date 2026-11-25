
undefined4 FT_af_latin_metrics_init(void)

{
  int iVar1;
  
  iVar1 = FT_af_latin_metrics_init_widths();
  if (iVar1 == 0) {
    iVar1 = FT_af_latin_metrics_init_blues();
    if (iVar1 == 0) {
      return 0;
    }
  }
  return 1;
}


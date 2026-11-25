
void BootIni_Vfunc8_ThenZero_c5a360(void)

{
  undefined4 *puVar1;
  
  StoreArgIntoThisPtr(&DAT_00c5a360);
  puVar1 = (undefined4 *)CallVfunc4_OrReturn0(s_c__boot_ini_008670b4);
  (**(code **)(*(int *)*puVar1 + 8))(puVar1);
  StoreZeroIntoThisPtr(&DAT_00c5a360);
  return;
}


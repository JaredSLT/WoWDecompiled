
void Set_ca814c_Bit0_IfClear(void)

{
  if ((DAT_00ca814c & 1) == 0) {
    DAT_00ca814c = DAT_00ca814c | 1;
  }
  return;
}


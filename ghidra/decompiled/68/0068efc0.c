
void Set_DAT_00c7fcd5_bit2_once(void)

{
  if ((DAT_00c7fcd5 & 2) == 0) {
    DAT_00c7fcd5 = DAT_00c7fcd5 | 2;
  }
  return;
}



void Set_DAT_00c7fcd5_bit1_once(void)

{
  if ((DAT_00c7fcd5 & 1) == 0) {
    DAT_00c7fcd5 = DAT_00c7fcd5 | 1;
  }
  return;
}


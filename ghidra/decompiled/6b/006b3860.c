
void OrMarkBit0_DAT_00cbe068(void)

{
  if ((DAT_00cbe068 & 1) == 0) {
    DAT_00cbe068 = DAT_00cbe068 | 1;
  }
  return;
}


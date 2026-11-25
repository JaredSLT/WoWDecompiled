
void CloseSetBits_Ordinal3_On_DAT_00c2a378(void)

{
  uint uVar1;
  
  uVar1 = 0;
  do {
    if ((*(uint *)(DAT_00c2a378 + (uVar1 >> 5) * 4) & 1 << ((byte)uVar1 & 0x1f)) != 0) {
      Ordinal_3(uVar1);
    }
    uVar1 = uVar1 + 1;
  } while ((int)uVar1 < 0x10000);
  return;
}


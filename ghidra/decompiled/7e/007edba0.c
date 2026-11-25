
uint ReturnMaskedBitFromTwoByteTables(undefined4 param_1,byte *param_2)

{
  return *(uint *)(&DAT_00820fb8 +
                  ((param_2[1] >> 5 & 1) +
                  ((*param_2 & 3) + (uint)(byte)(&DAT_008215b8)[*param_2 >> 2 & 7] * 4) * 2) * 4) &
         1 << (param_2[1] & 0x1f);
}



uint XmlUtf8_NmstrtBit3(undefined4 param_1,byte *param_2)

{
  return *(uint *)(&DAT_00820fb8 +
                  ((param_2[2] >> 5 & 1) +
                  ((param_2[1] & 3) +
                  (uint)(byte)(&DAT_008215b8)[(param_2[1] >> 2 & 0xf) + (*param_2 & 0xf) * 0x10] * 4
                  ) * 2) * 4) & 1 << (param_2[2] & 0x1f);
}


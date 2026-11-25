
uint XmlNamingBit_DAT_008214b8(int param_1,undefined4 param_2)

{
  uint uVar1;
  
  uVar1 = (**(code **)(param_1 + 0x170))(*(undefined4 *)(param_1 + 0x174),param_2);
  if ((uVar1 & 0xffff0000) != 0) {
    return 0;
  }
  return *(uint *)(&DAT_00820fb8 +
                  (((int)uVar1 >> 5 & 7U) + (uint)(byte)(&DAT_008214b8)[(int)uVar1 >> 8] * 8) * 4) &
         1 << ((byte)uVar1 & 0x1f);
}


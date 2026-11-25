
void __thiscall Unit_C_CopyPairE8_ThenTickIfFlag(int param_1,int param_2,char param_3)

{
  CopyPair_E8_EC_IntoThis(param_2);
  if (param_3 == '\0') {
    Unit_C_PassTickTo19320_If9e8Bit4000(param_2,*(byte *)(param_2 + 0xd8) & 1);
    if ((*(byte *)(param_2 + 0xd8) & 1) != 0) {
      *(uint *)(param_1 + 0xc58) = *(uint *)(param_1 + 0xc58) | 0x80;
    }
  }
  return;
}



void __fastcall Player_SetDrunkFlagBit(char param_1)

{
  if (param_1 != '\0') {
    DAT_00c4da34 = DAT_00c4da34 | 4;
    return;
  }
  DAT_00c4da34 = DAT_00c4da34 & 0xfffffffb;
  return;
}



void __fastcall Unit_C_SetNameplateForceMoveBit(char param_1)

{
  if (param_1 != '\0') {
    DAT_00c4da34 = DAT_00c4da34 | 2;
    return;
  }
  DAT_00c4da34 = DAT_00c4da34 & 0xfffffffd;
  return;
}


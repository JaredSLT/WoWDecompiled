
void __fastcall Unit_C_SetShowNameplates(char param_1)

{
  if (param_1 != '\0') {
    DAT_00c4da34 = DAT_00c4da34 | 1;
    return;
  }
  DAT_00c4da34 = DAT_00c4da34 & 0xfffffffe;
  return;
}


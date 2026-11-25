
void __fastcall Unit_C_SetShowFriendNameplates(char param_1)

{
  if (param_1 != '\0') {
    DAT_00c4da34 = DAT_00c4da34 | 8;
    return;
  }
  DAT_00c4da34 = DAT_00c4da34 & 0xfffffff7;
  return;
}


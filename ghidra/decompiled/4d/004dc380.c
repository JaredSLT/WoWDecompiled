
char * __fastcall TaxiNode_NameOrInvalid(uint param_1)

{
  if (DAT_00bb4aa8 <= param_1) {
    return s_INVALID_0084afc8;
  }
  return *(char **)((&DAT_00bb4f10)[param_1 * 8] + 0x14 + DAT_00c0e080 * 4);
}



void Push_c62510_IntoRing_c631c8(void)

{
  (&DAT_00c631c8)[DAT_00c7b488] = DAT_00c62510;
  DAT_00c7b488 = DAT_00c7b488 + 1;
  if (DAT_00c7b488 == 0x1e) {
    DAT_00c7b488 = 0;
  }
  return;
}


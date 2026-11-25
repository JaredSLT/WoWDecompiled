
void __fastcall Weather_ResetFieldsIfIdle(undefined4 *param_1)

{
  if (DAT_00c7b584 == '\0') {
    Weather_FreeParticles();
    param_1[1] = 0;
    *param_1 = 0;
    param_1[2] = 0;
    param_1[4] = 0;
    param_1[3] = 0;
    param_1[5] = 0;
    param_1[8] = 0xffffffff;
  }
  return;
}


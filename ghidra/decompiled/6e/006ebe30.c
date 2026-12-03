
void Inc_cee944_Mod4_Call458870_IfFourcc_24SND(int param_1)

{
  DAT_00cee944 = DAT_00cee944 + 1;
  if (((DAT_00cee944 & 3) == 0) && (param_1 == 0x444e5324)) {
    SoundDef_Open1000IfInRadius_2_2(0xffffffff,0x3f800000);
  }
  return;
}


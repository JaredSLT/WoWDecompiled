
void __fastcall GameTooltip_ArmOrClearFade(int *param_1)

{
  if (param_1[0xc6] == 6) {
    (**(code **)(*param_1 + 0x84))();
    param_1[0xed] = 0;
    return;
  }
  param_1[0xed] = 1;
  param_1[0xee] = DAT_00808e7c;
  return;
}


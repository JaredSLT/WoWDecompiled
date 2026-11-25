
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void Apply_008066d8_0073ff3f_Field4Clear(float param_1)

{
  float10 fVar1;
  
  fVar1 = (float10)Crt_RoundDoubleViaFrnd((double)(param_1 * _DAT_008066d8 + (float)_DAT_00803078));
  Crt_Step_2((double)(fVar1 * (float10)_DAT_00802998));
  return;
}



/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* re-view.md: introduced as the function */

void __thiscall LightState_AccumAmbient(int param_1,float *param_2)

{
  *(float *)(param_1 + 0x54) = *(float *)(param_1 + 0x54) + *param_2;
  *(float *)(param_1 + 0x58) = param_2[1] + *(float *)(param_1 + 0x58);
  *(float *)(param_1 + 0x5c) = param_2[2] + *(float *)(param_1 + 0x5c);
  *(float *)(param_1 + 0x84) = *param_2 * _DAT_0081207c + *(float *)(param_1 + 0x84);
  *(float *)(param_1 + 0xa8) = param_2[1] * _DAT_0081207c + *(float *)(param_1 + 0xa8);
  *(float *)(param_1 + 0xcc) = param_2[2] * _DAT_0081207c + *(float *)(param_1 + 0xcc);
  return;
}


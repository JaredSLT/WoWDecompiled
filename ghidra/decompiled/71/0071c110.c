
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall LightState_StoreSpanScaleVec3(int param_1,undefined4 *param_2,float param_3,float param_4)

{
  float fVar1;
  
  *(float *)(param_1 + 0x184) = param_3;
  fVar1 = _DAT_007ff9d8 / (param_4 - param_3);
  *(float *)(param_1 + 0x188) = param_4;
  *(float *)(param_1 + 0x18c) = fVar1;
  *(undefined4 *)(param_1 + 400) = *param_2;
  *(undefined4 *)(param_1 + 0x194) = param_2[1];
  *(undefined4 *)(param_1 + 0x198) = param_2[2];
  return;
}


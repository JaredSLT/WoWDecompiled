
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall StoreField_0x54_0x58_0x5c_DAT_00801628(int param_1,float param_2,float param_3)

{
  float fVar1;
  float fVar2;
  float fVar3;
  
  *(undefined4 *)(param_1 + 0x54) = 0;
  fVar1 = _DAT_007ff9d8 / (param_2 * param_2);
  fVar3 = (param_2 + param_3) * _DAT_007ffa24;
  fVar2 = fVar3 * fVar3 * fVar1;
  fVar2 = (_DAT_00801628 - fVar2) / (fVar3 - fVar2 * param_2);
  *(float *)(param_1 + 0x58) = fVar2;
  *(float *)(param_1 + 0x5c) = (_DAT_007ff9d8 - fVar2 * param_2) * fVar1;
  return;
}


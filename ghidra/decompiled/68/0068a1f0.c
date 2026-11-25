
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall
StoreSpanOriginScale_AndReciprocals(int param_1,undefined4 *param_2,float param_3,float param_4,undefined4 param_5,
            undefined4 param_6,undefined4 param_7)

{
  float fVar1;
  
  fVar1 = _DAT_007ff9d8 / param_3;
  *(undefined4 *)(param_1 + 0x20) = *param_2;
  *(undefined4 *)(param_1 + 0x24) = param_2[1];
  *(undefined4 *)(param_1 + 0x28) = param_2[2];
  *(float *)(param_1 + 0x2c) = param_3;
  *(undefined4 *)(param_1 + 0x34) = param_5;
  *(float *)(param_1 + 0x30) = param_4;
  *(undefined4 *)(param_1 + 0x3c) = param_7;
  *(undefined4 *)(param_1 + 0x38) = param_6;
  *(undefined4 *)(param_1 + 0xc) = 0;
  *(undefined4 *)(param_1 + 0x14) = 0;
  *(float *)(param_1 + 0x18) = fVar1;
  *(float *)(param_1 + 0x1c) = _DAT_007ff9d8 / param_4;
  *(float *)(param_1 + 0x10) = -param_3;
  return;
}


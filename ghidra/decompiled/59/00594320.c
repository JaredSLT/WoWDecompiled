
void __thiscall
CGxPool_Init(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,undefined4 param_6)

{
  undefined4 *puVar1;
  
  param_1[2] = param_2;
  param_1[3] = param_3;
  param_1[4] = param_4;
  *param_1 = 0;
  param_1[1] = 0;
  param_1[5] = 0;
  param_1[7] = 0;
  param_1[9] = 0;
  param_1[10] = 0;
  puVar1 = param_1 + 9;
  *puVar1 = puVar1;
  param_1[8] = 0;
  param_1[10] = (uint)puVar1 | 1;
  param_1[0xb] = param_5;
  param_1[0xc] = param_6;
  return;
}



void __fastcall CSimpleFrame_ConstructDrawLayer(undefined4 *param_1)

{
  undefined4 *puVar1;
  
  param_1[2] = 0;
  param_1[3] = 0;
  param_1[4] = 0;
  param_1[5] = 0;
  param_1[8] = 0;
  param_1[9] = 0;
  puVar1 = param_1 + 8;
  *puVar1 = puVar1;
  param_1[7] = 0;
  param_1[9] = (uint)puVar1 | 1;
  param_1[10] = 0;
  param_1[0xb] = 0;
  *param_1 = &PTR_FUN_0081c7ac;
  param_1[1] = 0;
  param_1[6] = 0;
  return;
}


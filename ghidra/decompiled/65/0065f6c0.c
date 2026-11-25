
void __thiscall BitCursor_PrimeDword20(undefined4 *param_1,undefined4 *param_2)

{
  *param_1 = param_2;
  param_1[1] = *param_2;
  *param_1 = param_2 + 1;
  param_1[2] = 0x20;
  return;
}


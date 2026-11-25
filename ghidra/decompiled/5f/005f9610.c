
undefined4 * __thiscall Vec8_AppendPair(int *param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)(param_1[1] + *param_1 * 8);
  *param_1 = *param_1 + 1;
  if (puVar1 != (undefined4 *)0x0) {
    *puVar1 = *param_2;
    puVar1[1] = param_2[1];
    return puVar1;
  }
  return (undefined4 *)0x0;
}


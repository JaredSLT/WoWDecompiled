
undefined4 * __thiscall Vec12_AppendTriple(int *param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)(param_1[1] + *param_1 * 0xc);
  *param_1 = *param_1 + 1;
  if (puVar1 != (undefined4 *)0x0) {
    *puVar1 = *param_2;
    puVar1[1] = param_2[1];
    puVar1[2] = param_2[2];
    return puVar1;
  }
  return (undefined4 *)0x0;
}


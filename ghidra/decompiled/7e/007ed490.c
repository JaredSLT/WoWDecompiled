
void Expat_DoProlog_PoolClear(undefined4 *param_1)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  
  puVar1 = (undefined4 *)*param_1;
  if (param_1[1] == 0) {
    param_1[1] = puVar1;
  }
  else {
    while (puVar1 != (undefined4 *)0x0) {
      puVar2 = (undefined4 *)*puVar1;
      *puVar1 = param_1[1];
      param_1[1] = puVar1;
      puVar1 = puVar2;
    }
  }
  *param_1 = 0;
  param_1[4] = 0;
  param_1[3] = 0;
  param_1[2] = 0;
  return;
}


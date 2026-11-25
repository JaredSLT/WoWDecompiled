
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* re-world.md: t is this address */

void __thiscall t(int *param_1,float param_2,undefined4 *param_3,int param_4)

{
  undefined4 *puVar1;
  
  if (param_2 < DAT_007ffd74 != (param_2 == DAT_007ffd74)) {
    puVar1 = (undefined4 *)param_1[4];
    *param_3 = *puVar1;
    param_3[1] = puVar1[1];
    param_3[2] = puVar1[2];
    return;
  }
  if (_DAT_007ff9d8 <= param_2) {
    puVar1 = (undefined4 *)(param_1[4] + -0xc + param_1[3] * 0xc);
    *param_3 = *puVar1;
    param_3[1] = puVar1[1];
    param_3[2] = puVar1[2];
    return;
  }
  if (param_4 == 0) {
    (**(code **)(*param_1 + 0xc))(param_2,param_3);
  }
  else if (param_4 == 1) {
    (**(code **)(*param_1 + 8))(param_2,param_3);
    return;
  }
  return;
}


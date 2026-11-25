
/* re-world.md: named as code in this sentence */

void __thiscall
Mat4_ApplyAxisAngleProduct(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 *puVar1;
  int iVar2;
  
  puVar1 = param_1;
  AxisAngleToA(param_2,param_4);
  puVar1 = (undefined4 *)TheProduct(puVar1);
  iVar2 = 8;
  do {
    *param_1 = *puVar1;
    param_1[1] = puVar1[1];
    param_1 = param_1 + 2;
    puVar1 = puVar1 + 2;
    iVar2 = iVar2 + -1;
  } while (iVar2 != 0);
  return;
}


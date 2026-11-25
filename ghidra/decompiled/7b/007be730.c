
void __thiscall
Mat3_ReplaceByAxisAngleProduct(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 *puVar1;
  int iVar2;
  
  puVar1 = param_1;
  Mat3_StoreAxisAngle(param_2,param_4);
  puVar1 = (undefined4 *)TheProduct(puVar1);
  for (iVar2 = 9; iVar2 != 0; iVar2 = iVar2 + -1) {
    *param_1 = *puVar1;
    puVar1 = puVar1 + 1;
    param_1 = param_1 + 1;
  }
  return;
}


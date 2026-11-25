
undefined4 * __thiscall Mat12_CopyScaleBy7ff9d8Result(undefined4 *param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int iVar3;
  
  puVar1 = (undefined4 *)Float12_ScaleBy_7ff9d8_OverParam3(param_2);
  iVar3 = 6;
  puVar2 = param_1;
  do {
    *puVar2 = *puVar1;
    puVar2[1] = puVar1[1];
    puVar2 = puVar2 + 2;
    puVar1 = puVar1 + 2;
    iVar3 = iVar3 + -1;
  } while (iVar3 != 0);
  return param_1;
}


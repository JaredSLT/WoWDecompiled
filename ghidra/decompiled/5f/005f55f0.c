
undefined4 * __thiscall GameObject_Chair_Construct(undefined4 *param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  int iVar2;
  
  GameObject_StrategyBase_Construct(param_2);
  puVar1 = param_1 + 4;
  iVar2 = 5;
  do {
    *puVar1 = 0;
    puVar1[1] = 0;
    puVar1[2] = 0;
    puVar1 = puVar1 + 3;
    iVar2 = iVar2 + -1;
  } while (iVar2 != 0);
  *param_1 = &PTR_FUN_0080b820;
  param_1[3] = DAT_0080b0b0;
  return param_1;
}


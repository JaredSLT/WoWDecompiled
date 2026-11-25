
undefined1 * __thiscall OsGui_CtorMenuLabel(undefined1 *param_1,undefined1 param_2,undefined4 param_3)

{
  HMENU pHVar1;
  
  *(undefined4 *)(param_1 + 0x28) = 0;
  *(undefined4 *)(param_1 + 0x2c) = 0;
  *(undefined4 *)(param_1 + 0x30) = 0;
  *(undefined4 *)(param_1 + 0x34) = 0;
  SStr_CopyCapped(param_1 + 8,param_3,0x7fffffff);
  pHVar1 = CreateMenu();
  *(HMENU *)(param_1 + 4) = pHVar1;
  *param_1 = param_2;
  return param_1;
}


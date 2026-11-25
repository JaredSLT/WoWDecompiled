
void __fastcall GameTime_CopyNineDwordsOrZero(undefined4 param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  int iVar2;
  
  puVar1 = (undefined4 *)Crt_localtime(param_1);
  iVar2 = 9;
  if (puVar1 != (undefined4 *)0x0) {
    for (; iVar2 != 0; iVar2 = iVar2 + -1) {
      *param_2 = *puVar1;
      puVar1 = puVar1 + 1;
      param_2 = param_2 + 1;
    }
    return;
  }
  for (; iVar2 != 0; iVar2 = iVar2 + -1) {
    *param_2 = 0;
    param_2 = param_2 + 1;
  }
  return;
}


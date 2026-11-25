
void __fastcall List_AppendTail_HeadAt1(undefined4 *param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)*param_1;
  param_2[1] = puVar1;
  *param_2 = 0;
  if (puVar1 == (undefined4 *)0x0) {
    param_1[1] = param_2;
    *param_1 = param_2;
    return;
  }
  *puVar1 = param_2;
  *param_1 = param_2;
  return;
}


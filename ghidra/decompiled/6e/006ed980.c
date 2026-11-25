
void __fastcall InitList_vtable_PTR_FUN_008119b0(undefined4 *param_1)

{
  undefined4 *puVar1;
  
  puVar1 = param_1 + 2;
  *puVar1 = 0;
  param_1[3] = 0;
  *puVar1 = puVar1;
  param_1[1] = 8;
  param_1[3] = (uint)puVar1 | 1;
  param_1[4] = 0;
  *param_1 = &PTR_FUN_008119b0;
  return;
}


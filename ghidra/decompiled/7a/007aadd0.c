
void __fastcall InitField0_SelfPtrAt4_Or1_Field8(undefined4 *param_1)

{
  undefined4 *puVar1;
  
  puVar1 = param_1 + 1;
  *puVar1 = 0;
  param_1[2] = 0;
  *puVar1 = puVar1;
  *param_1 = 0;
  param_1[2] = (uint)puVar1 | 1;
  return;
}



void __fastcall ItsConstructor_InitSentinel40(undefined4 *param_1)

{
  undefined4 *puVar1;
  
  puVar1 = param_1 + 1;
  *puVar1 = 0;
  param_1[2] = 0;
  *puVar1 = puVar1;
  *param_1 = 0x40;
  param_1[2] = (uint)puVar1 | 1;
  return;
}


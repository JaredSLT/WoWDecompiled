
void __fastcall TSExplicitList_InitSentinel_Offset0_DAT_00c7caf0(undefined4 *param_1)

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


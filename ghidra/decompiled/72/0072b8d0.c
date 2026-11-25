
void __fastcall InitNode_SelfLinkOr1_Cap10(undefined4 *param_1)

{
  undefined4 *puVar1;
  
  puVar1 = param_1 + 1;
  *puVar1 = 0;
  param_1[2] = 0;
  *puVar1 = puVar1;
  *param_1 = 0x10;
  param_1[2] = (uint)puVar1 | 1;
  param_1[3] = 0;
  return;
}


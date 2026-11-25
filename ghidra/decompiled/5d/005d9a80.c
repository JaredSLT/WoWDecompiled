
void __fastcall Item_C_OrFlagsBit1(int param_1)

{
  uint *puVar1;
  
  puVar1 = (uint *)(*(int *)(param_1 + 0x114) + 0x3c);
  *puVar1 = *puVar1 | 2;
  return;
}


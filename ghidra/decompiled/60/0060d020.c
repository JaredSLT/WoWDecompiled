
void __thiscall Unit_C_SetSpellVisualId(int param_1,undefined4 param_2)

{
  *(undefined4 *)(param_1 + 0xc8c) = param_2;
  *(uint *)(param_1 + 0xd58) = *(uint *)(param_1 + 0xd58) | 0x400;
  return;
}


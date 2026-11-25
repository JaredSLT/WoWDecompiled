
void __fastcall Spell_SetByte0DBit0(int param_1,int param_2)

{
  if (param_2 != 0) {
    *(byte *)(param_1 + 0xd) = *(byte *)(param_1 + 0xd) & 0xfe;
    return;
  }
  *(byte *)(param_1 + 0xd) = *(byte *)(param_1 + 0xd) | 1;
  return;
}



uint __fastcall Unit_EmoteTextField8OrByte7A(int param_1)

{
  if (*(int *)(param_1 + 0xb38) != 0) {
    return *(uint *)(*(int *)(param_1 + 0xb38) + 8);
  }
  return (uint)*(byte *)(*(int *)(param_1 + 0x110) + 0x7a);
}


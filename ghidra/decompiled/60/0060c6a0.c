
uint __fastcall Unit_EmoteTextField4OrByte78(int param_1)

{
  if (*(int *)(param_1 + 0xb38) != 0) {
    return *(uint *)(*(int *)(param_1 + 0xb38) + 4);
  }
  return (uint)*(byte *)(*(int *)(param_1 + 0x110) + 0x78);
}



void __fastcall Unit_C_SetHealthFlag2IfPresent(int param_1)

{
  if (*(int *)(param_1 + 0xb48) != 0) {
    *(uint *)(param_1 + 0xc58) = *(uint *)(param_1 + 0xc58) | 2;
  }
  return;
}



void __fastcall Unit_C_ClearHealthFlag2(int param_1)

{
  *(uint *)(param_1 + 0xc58) = *(uint *)(param_1 + 0xc58) & 0xfffffffd;
  return;
}


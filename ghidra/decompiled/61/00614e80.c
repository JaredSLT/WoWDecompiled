
void __fastcall Movement_C_ClearBit1AtE4(int param_1)

{
  *(uint *)(param_1 + 0xe4) = *(uint *)(param_1 + 0xe4) & 0xfffffffd;
  return;
}


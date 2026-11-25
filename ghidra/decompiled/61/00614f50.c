
void __thiscall Object_SetIdleFlag10(int param_1,int param_2)

{
  if (param_2 != 0) {
    *(uint *)(param_1 + 0xe4) = *(uint *)(param_1 + 0xe4) | 0x10;
    return;
  }
  *(uint *)(param_1 + 0xe4) = *(uint *)(param_1 + 0xe4) & 0xffffffef;
  return;
}


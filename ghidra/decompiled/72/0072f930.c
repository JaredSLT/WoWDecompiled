
void __thiscall LCDText_SetDrawTextAlign(int param_1,uint param_2)

{
  *(uint *)(param_1 + 0x140) = ~*(uint *)(param_1 + 0x15c) & *(uint *)(param_1 + 0x140) | param_2;
  *(uint *)(param_1 + 0x15c) = param_2;
  return;
}


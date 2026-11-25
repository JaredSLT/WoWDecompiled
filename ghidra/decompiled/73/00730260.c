
void __thiscall LCDProgressBar_SetDirection(int param_1,int param_2)

{
  *(uint *)(param_1 + 0x40) = (uint)(param_2 != 0);
  return;
}


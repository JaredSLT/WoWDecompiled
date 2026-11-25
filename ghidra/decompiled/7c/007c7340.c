
void __fastcall Movement_Root1000Clear1f8000(int param_1)

{
  *(uint *)(param_1 + 0x40) = *(uint *)(param_1 + 0x40) | 0x1000;
  Movement_ClearFallBits6000();
  *(uint *)(param_1 + 0x40) = *(uint *)(param_1 + 0x40) & 0xffe07f00;
  Movement_StoreSelectedSpeed84(0);
  return;
}


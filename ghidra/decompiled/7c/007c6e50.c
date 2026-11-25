
void __fastcall Movement_SetSwimFlag200000(int param_1)

{
  *(uint *)(param_1 + 0x40) = *(uint *)(param_1 + 0x40) & 0xfbffffff | 0x200000;
  MoveBasis_Copy10OrientByFlags(0);
  Movement_ClearFallBits6000();
  Movement_StoreSelectedSpeed84(0);
  return;
}


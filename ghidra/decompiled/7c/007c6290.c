
void __fastcall Movement_ClearFallBits6000(int param_1)

{
  if ((*(uint *)(param_1 + 0x40) & 0x2000) != 0) {
    *(uint *)(param_1 + 0x40) = *(uint *)(param_1 + 0x40) & 0xffff9fff;
    MoveBasis_Copy10OrientByFlags(0);
    Movement_StoreSelectedSpeed84(0);
  }
  return;
}


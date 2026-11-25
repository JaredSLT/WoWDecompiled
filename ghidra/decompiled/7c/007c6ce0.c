
void __fastcall Movement_ClearStrafeBits48(int param_1)

{
  *(uint *)(param_1 + 0x40) = *(uint *)(param_1 + 0x40) & 0xfffefff3;
  Movement_StoreSelectedSpeed84(0);
  MoveBasis_Copy10OrientByFlags(0);
  return;
}


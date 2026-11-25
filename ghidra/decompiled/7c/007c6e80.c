
void __fastcall MoveBasis_Reset40IfMaskClear_2(int param_1)

{
  *(uint *)(param_1 + 0x40) = *(uint *)(param_1 + 0x40) & 0xffdfff3f;
  *(undefined4 *)(param_1 + 0x54) = 0;
  *(undefined4 *)(param_1 + 0x20) = 0;
  MoveBasis_Reset40IfMaskClear();
  Movement_StoreSelectedSpeed84(0);
  return;
}


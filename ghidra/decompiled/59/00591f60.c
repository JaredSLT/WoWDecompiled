
void __fastcall CGxDevice_FreeTrackedNodePair(int param_1)

{
  CGxDevice_FreeTrackedNode(param_1 + 0x26cc);
  CGxDevice_FreeTrackedNode(param_1 + 0x26d0);
  return;
}



void __thiscall ObjectMgr_ClearIndexedSlots(int param_1,int param_2)

{
  *(undefined4 *)(param_1 + 0x74 + param_2 * 4) = 0;
  *(undefined4 *)(param_1 + 0xd64 + param_2 * 4) = 0;
  return;
}


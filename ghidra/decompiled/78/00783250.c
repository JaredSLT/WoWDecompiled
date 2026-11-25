
void __thiscall CSimpleStatusBar_StoreOrientation(int param_1,undefined4 param_2)

{
  *(undefined4 *)(param_1 + 0x328) = param_2;
  *(uint *)(param_1 + 0x314) = *(uint *)(param_1 + 0x314) | 1;
  return;
}


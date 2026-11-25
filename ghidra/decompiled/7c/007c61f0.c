
void __thiscall MoveBasis_OrientZero78StoreA0(int param_1,undefined4 param_2)

{
  MoveBasis_Copy10OrientByFlags(0);
  *(uint *)(param_1 + 0x40) = *(uint *)(param_1 + 0x40) & 0xfbdfffff | 0x2000;
  *(undefined4 *)(param_1 + 0x78) = 0;
  *(undefined4 *)(param_1 + 0x7c) = *(undefined4 *)(param_1 + 0x18);
  *(undefined4 *)(param_1 + 0xa0) = param_2;
  return;
}


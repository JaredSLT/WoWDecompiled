
void __thiscall OrSlotBit128_StoreValue12c_Extent15c(int param_1,int param_2,int param_3,int param_4)

{
  *(uint *)(param_1 + 0x128) = *(uint *)(param_1 + 0x128) | 1 << ((char)param_2 * '\x02' & 0x1fU);
  *(int *)(param_1 + 300 + param_2 * 4) = param_3;
  if (param_4 != 0) {
    *(int *)(param_1 + 0x15c + param_2 * 4) = param_3 + param_4;
    return;
  }
  *(undefined4 *)(param_1 + 0x15c + param_2 * 4) = 0;
  return;
}


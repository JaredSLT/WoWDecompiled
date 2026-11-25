
void __thiscall CSimpleButton_ClearRegionIfSlotMatch(int param_1,int param_2)

{
  if (param_2 == *(int *)(param_1 + 0x4e0)) {
    *(undefined4 *)(param_1 + 0x4e0) = 0;
  }
  if (param_2 == *(int *)(param_1 + 0x4e4)) {
    *(undefined4 *)(param_1 + 0x4e4) = 0;
  }
  CSimpleButton_ClearRegionRefs(param_2);
  return;
}


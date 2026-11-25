
void __thiscall CSimpleButton_StoreTextColor(int param_1,int *param_2)

{
  if ((*param_2 != *(int *)(param_1 + 0x394)) || ((*(uint *)(param_1 + 0x374) & 0x400) == 0)) {
    *(int *)(param_1 + 0x394) = *param_2;
    *(uint *)(param_1 + 0x374) = *(uint *)(param_1 + 0x374) | 0x404;
  }
  *(uint *)(param_1 + 0x368) = *(uint *)(param_1 + 0x368) & 0xfffffffb;
  (**(code **)(*(int *)(param_1 + 0x33c) + 0x14))();
  return;
}


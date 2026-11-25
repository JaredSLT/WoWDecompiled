
void __thiscall Button_SetDisabledTextColor_Store(int param_1,int *param_2)

{
  if ((*param_2 != *(int *)(param_1 + 0x48c)) || ((*(uint *)(param_1 + 0x46c) & 0x400) == 0)) {
    *(int *)(param_1 + 0x48c) = *param_2;
    *(uint *)(param_1 + 0x46c) = *(uint *)(param_1 + 0x46c) | 0x404;
  }
  *(uint *)(param_1 + 0x460) = *(uint *)(param_1 + 0x460) & 0xfffffffb;
  (**(code **)(*(int *)(param_1 + 0x434) + 0x14))();
  return;
}


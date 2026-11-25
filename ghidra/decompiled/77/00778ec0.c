
void __thiscall Button_SetHighlightTextColor_Store(int param_1,int *param_2)

{
  if ((*param_2 != *(int *)(param_1 + 0x410)) || ((*(uint *)(param_1 + 0x3f0) & 0x400) == 0)) {
    *(int *)(param_1 + 0x410) = *param_2;
    *(uint *)(param_1 + 0x3f0) = *(uint *)(param_1 + 0x3f0) | 0x404;
  }
  *(uint *)(param_1 + 0x3e4) = *(uint *)(param_1 + 0x3e4) & 0xfffffffb;
  (**(code **)(*(int *)(param_1 + 0x3b8) + 0x14))();
  return;
}


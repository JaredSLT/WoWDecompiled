
void __thiscall UiRegion_ReadPackedColor(int param_1,undefined4 *param_2)

{
  if (*(int *)(param_1 + 0xb4) == 1) {
    *(undefined1 *)((int)param_2 + 3) = **(undefined1 **)(param_1 + 0xa8);
    *(undefined1 *)((int)param_2 + 2) = *(undefined1 *)(*(int *)(param_1 + 0xb8) + 2);
    *(undefined1 *)((int)param_2 + 1) = *(undefined1 *)(*(int *)(param_1 + 0xb8) + 1);
    *(undefined1 *)param_2 = **(undefined1 **)(param_1 + 0xb8);
    return;
  }
  *param_2 = 0xffffffff;
  return;
}



int __thiscall Player_C_VisibleItemSlot(int param_1,uint param_2)

{
  if ((-1 < (int)param_2) && (param_2 < 0x13)) {
    return *(int *)(param_1 + 0xe68) + 0x118 + param_2 * 0x30;
  }
  return 0;
}


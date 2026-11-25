
bool __thiscall This_1d4_Slot500_Field160_IsNonzero(int param_1,int param_2)

{
  if (*(char *)(param_1 + 0x1d4) == '\0') {
    return false;
  }
  return *(int *)(*(int *)(param_1 + 500 + param_2 * 4) + 0x160) != 0;
}


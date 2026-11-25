
undefined4 __thiscall Movement_C_ClearForwardBack(int param_1,byte param_2)

{
  if (((param_2 & 3) != 0) && ((*(uint *)(param_1 + 0x40) & 0x2000) == 0)) {
    Movement_ClearForwardBackBits();
    return 1;
  }
  return 0;
}


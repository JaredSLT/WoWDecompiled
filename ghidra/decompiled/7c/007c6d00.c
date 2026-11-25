
undefined4 __thiscall Movement_C_ClearStrafe(int param_1,byte param_2)

{
  if (((param_2 & 0xc) != 0) && ((*(uint *)(param_1 + 0x40) & 0x2000) == 0)) {
    Movement_ClearStrafeBits48();
    return 1;
  }
  return 0;
}


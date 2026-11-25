
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

bool __thiscall InputControl_MouseMoveElapsed(int param_1,int param_2)

{
  param_2 = param_2 - *(int *)(param_1 + 0x14);
  if (-1 < param_2 + -800) {
    return true;
  }
  if ((*(float *)(param_1 + 8) < _DAT_00808b5c) && (*(float *)(param_1 + 0xc) < _DAT_00808b5c)) {
    return false;
  }
  return -1 < param_2 + -200;
}


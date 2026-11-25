
undefined4 __fastcall Unit_C_IsDeadOrGhost(int param_1)

{
  if ((0 < *(int *)(*(int *)(param_1 + 0x110) + 0x40)) &&
     (((*(uint *)(*(int *)(param_1 + 8) + 8) >> 4 & 1) == 0 ||
      ((*(uint *)(*(int *)(param_1 + 0xe68) + 8) >> 4 & 1) == 0)))) {
    return 0;
  }
  return 1;
}


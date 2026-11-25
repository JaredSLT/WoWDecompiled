
undefined4 __fastcall AddOn_GetByIndex(uint param_1)

{
  if (DAT_00be1b90 <= param_1) {
    return 0;
  }
  return *(undefined4 *)(DAT_00be1b94 + param_1 * 4);
}


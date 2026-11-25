
void __fastcall ClearMatchingSlot_DAT_00884c20(int param_1)

{
  uint uVar1;
  
  uVar1 = 0;
  do {
    if ((&DAT_00884c20)[uVar1 * 2] == param_1) {
      (&DAT_00884c20)[uVar1 * 2] = 0;
      *(undefined4 *)(uVar1 * 8 + 0x884c24) = 0;
      return;
    }
    uVar1 = uVar1 + 1;
  } while (uVar1 < 8);
  return;
}


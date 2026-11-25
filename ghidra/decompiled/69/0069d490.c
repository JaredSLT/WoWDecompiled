
undefined4 __thiscall FindFlag10ChildStorePlus8(int param_1,undefined4 *param_2)

{
  uint uVar1;
  
  uVar1 = *(uint *)(param_1 + 0x20);
  if (((uVar1 & 1) != 0) || (uVar1 == 0)) {
    uVar1 = 0;
  }
  while( true ) {
    if ((uVar1 & 1) != 0) {
      return 0;
    }
    if (uVar1 == 0) break;
    if ((*(byte *)(*(int *)(uVar1 + 8) + 8) & 0x10) != 0) {
      uVar1 = *(uint *)(*(int *)(uVar1 + 8) + 0x20);
      if (((uVar1 & 1) != 0) || (uVar1 == 0)) {
        uVar1 = 0;
      }
      *param_2 = *(undefined4 *)(uVar1 + 8);
      return 1;
    }
    uVar1 = *(uint *)(*(int *)(param_1 + 0x18) + uVar1 + 4);
  }
  return 0;
}


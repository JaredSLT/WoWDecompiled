
undefined4 __thiscall CEzLcd_FindNodeByHandle(int param_1,int param_2)

{
  uint uVar1;
  uint uVar2;
  
  uVar2 = *(uint *)(param_1 + 0xe4);
  if (((uVar2 & 1) != 0) || (uVar2 == 0)) {
    uVar2 = 0;
  }
  for (; ((uVar2 & 1) == 0 && (uVar2 != 0)); uVar2 = *(uint *)(uVar2 + 4)) {
    uVar1 = *(uint *)(uVar2 + 0x44);
    if (((uVar1 & 1) != 0) || (uVar1 == 0)) {
      uVar1 = 0;
    }
    for (; ((uVar1 & 1) == 0 && (uVar1 != 0)); uVar1 = *(uint *)(uVar1 + 4)) {
      if (*(int *)(uVar1 + 8) == param_2) {
        return *(undefined4 *)(uVar1 + 8);
      }
    }
  }
  return 0;
}


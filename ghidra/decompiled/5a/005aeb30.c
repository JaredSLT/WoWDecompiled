
void __thiscall StoreByteAtMatchingPair_Stride0x20_Limit0x32(int param_1,int param_2,int param_3,undefined1 param_4)

{
  uint uVar1;
  int *piVar2;
  
  uVar1 = 0;
  piVar2 = (int *)(param_1 + 8);
  while ((*piVar2 != param_2 || (piVar2[1] != param_3))) {
    uVar1 = uVar1 + 1;
    piVar2 = piVar2 + 8;
    if (0x31 < uVar1) {
      return;
    }
  }
  *(undefined1 *)(uVar1 * 0x20 + param_1) = param_4;
  return;
}


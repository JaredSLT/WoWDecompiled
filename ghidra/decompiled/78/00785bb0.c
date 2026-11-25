
void __thiscall FontStringSpan_SetBytes_Field318(int param_1,undefined4 param_2)

{
  uint uVar1;
  
  *(undefined4 *)(param_1 + 0x340) = param_2;
  uVar1 = 0;
  if (*(int *)(param_1 + 0x318) != 0) {
    do {
      CSimpleFontString_SetBytes(param_2);
      uVar1 = uVar1 + 1;
    } while (uVar1 < *(uint *)(param_1 + 0x318));
  }
  return;
}


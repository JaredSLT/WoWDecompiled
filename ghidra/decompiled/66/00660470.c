
void __thiscall BitOut_PushBitsFlush8(int param_1,int param_2,int param_3)

{
  uint uVar1;
  
  uVar1 = *(int *)(param_1 + 0x10) + param_3;
  *(uint *)(param_1 + 0xc) =
       *(uint *)(param_1 + 0xc) | param_2 << ((byte)*(int *)(param_1 + 0x10) & 0x1f);
  *(uint *)(param_1 + 0x10) = uVar1;
  while (7 < uVar1) {
    if (*(int *)(param_1 + 4) != 0) {
      **(undefined1 **)(param_1 + 8) = *(undefined1 *)(param_1 + 0xc);
      *(int *)(param_1 + 8) = *(int *)(param_1 + 8) + 1;
      *(int *)(param_1 + 4) = *(int *)(param_1 + 4) + -1;
    }
    uVar1 = *(int *)(param_1 + 0x10) - 8;
    *(uint *)(param_1 + 0xc) = *(uint *)(param_1 + 0xc) >> 8;
    *(uint *)(param_1 + 0x10) = uVar1;
  }
  return;
}


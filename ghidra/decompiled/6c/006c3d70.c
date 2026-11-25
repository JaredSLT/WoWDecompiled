
void __fastcall ClearStride40Fields_38_3c_Count_1dc(int param_1)

{
  undefined4 *puVar1;
  uint uVar2;
  
  uVar2 = 0;
  if (*(int *)(param_1 + 0x1dc) != 0) {
    puVar1 = (undefined4 *)(*(int *)(param_1 + 0x1d8) + 0x3c);
    do {
      puVar1[-1] = 0;
      *puVar1 = 0;
      uVar2 = uVar2 + 1;
      puVar1 = puVar1 + 0x10;
    } while (uVar2 < *(uint *)(param_1 + 0x1dc));
  }
  return;
}


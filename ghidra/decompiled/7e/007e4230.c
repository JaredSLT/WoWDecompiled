
void __fastcall Add90ToNonzeroStride30Field2c(int param_1)

{
  uint uVar1;
  uint uVar2;
  
  uVar1 = *(uint *)(param_1 + 0x34);
  uVar2 = *(int *)(param_1 + 0x30) * 0x30 + uVar1;
  for (; uVar1 < uVar2; uVar1 = uVar1 + 0x30) {
    if (*(int *)(uVar1 + 0x2c) != 0) {
      *(int *)(uVar1 + 0x2c) = *(int *)(uVar1 + 0x2c) + 0x90;
    }
  }
  return;
}


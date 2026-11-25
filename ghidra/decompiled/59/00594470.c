
void __fastcall Chain28_ClearNodeByte1cAndField1c(int param_1)

{
  uint uVar1;
  
  uVar1 = *(uint *)(param_1 + 0x28);
  if (((uVar1 & 1) != 0) || (uVar1 == 0)) {
    uVar1 = 0;
  }
  for (; ((uVar1 & 1) == 0 && (uVar1 != 0)); uVar1 = *(uint *)(uVar1 + 4)) {
    *(undefined1 *)(uVar1 + 0x1c) = 0;
  }
  *(undefined4 *)(param_1 + 0x1c) = 0;
  return;
}


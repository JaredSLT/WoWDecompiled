
void __fastcall CGxDeviceOpenGl_Pool_ClearFlag1c(int param_1)

{
  uint uVar1;
  
  uVar1 = *(uint *)(param_1 + 0x28);
  if (((uVar1 & 1) != 0) || (uVar1 == 0)) {
    uVar1 = 0;
  }
  for (; ((uVar1 & 1) == 0 && (uVar1 != 0)); uVar1 = *(uint *)(uVar1 + 4)) {
    *(undefined1 *)(uVar1 + 0x1c) = 0;
  }
  return;
}


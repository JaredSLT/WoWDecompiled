
void __fastcall CGxDeviceOpenGl_CreatePoolAPIEach(int param_1)

{
  uint uVar1;
  
  uVar1 = *(uint *)(param_1 + 0x26ac);
  if (((uVar1 & 1) != 0) || (uVar1 == 0)) {
    uVar1 = 0;
  }
  for (; ((uVar1 & 1) == 0 && (uVar1 != 0)); uVar1 = *(uint *)(uVar1 + 4)) {
    CGxDeviceOpenGl_CreatePoolAPI(uVar1);
  }
  return;
}


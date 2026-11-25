
void __fastcall LightState_AccumList108IfDc(int param_1)

{
  uint uVar1;
  
  *(byte *)(param_1 + 0xc) = *(byte *)(param_1 + 0xc) & 0xfe;
  LightState_AccumOrInsertPoint(DAT_00c89ef0 + 0x7c);
  uVar1 = *(uint *)(param_1 + 0x108);
  if (((uVar1 & 1) != 0) || (uVar1 == 0)) {
    uVar1 = 0;
  }
  for (; ((uVar1 & 1) == 0 && (uVar1 != 0));
      uVar1 = *(uint *)(*(int *)(param_1 + 0x100) + uVar1 + 4)) {
    if (*(int *)(*(int *)(uVar1 + 4) + 0xdc) != 0) {
      LightState_AccumOrInsertPoint(*(int *)(uVar1 + 4) + 0x7c);
    }
  }
  return;
}


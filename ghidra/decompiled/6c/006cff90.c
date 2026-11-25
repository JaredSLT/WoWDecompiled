
void __fastcall SkyLayer_ShadeOnceSwappedField14(int param_1)

{
  undefined4 uVar1;
  
  *(undefined4 *)(param_1 + 0x18) = 0;
  *(undefined4 *)(param_1 + 0xb0) = 0;
  uVar1 = *(undefined4 *)(param_1 + 0x14);
  *(undefined4 *)(param_1 + 0x14) = *(undefined4 *)(param_1 + 0x1c);
  SkyLayer_StepColumnThenShade();
  *(undefined4 *)(param_1 + 0x14) = uVar1;
  return;
}


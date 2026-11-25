
void __thiscall StoreField2c_ColorAlphaFF_Invalidate(int param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  
  uVar1 = *param_2;
  param_2 = (undefined4 *)CONCAT13(0xff,(int3)uVar1);
  if ((undefined4 *)*(int *)(param_1 + 0x2c) != param_2) {
    *(undefined4 **)(param_1 + 0x2c) = param_2;
    InvalidateRect_HwndPlus14(1);
  }
  return;
}


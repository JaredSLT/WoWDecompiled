
void __thiscall StoreField28_CursorInWindow_Field2c(int param_1,int param_2)

{
  undefined4 uVar1;
  
  *(int *)(param_1 + 0x28) = param_2;
  if (param_2 != 0) {
    uVar1 = CursorInWindowRect_GetCursorPos_HwndPlus4();
    *(undefined4 *)(param_1 + 0x2c) = uVar1;
    *(undefined4 *)(param_1 + 0x30) = 1;
  }
  return;
}


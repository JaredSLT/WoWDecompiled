
undefined4 __fastcall LCD_CopyDibAndInvokeSlot9(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  if (*(int **)(param_1 + 0x70) == (int *)0x0) {
    uVar2 = 0;
  }
  else {
    (**(code **)(**(int **)(param_1 + 0x70) + 0x6c))();
    uVar2 = *(undefined4 *)(param_1 + 0x80);
  }
  iVar1 = thunk_thunk_LCDGfx_CopyDibIntoBuffer();
  if ((iVar1 != 0) && (*(int *)(param_1 + 0x7c) != -1)) {
    uVar2 = ClsidServerBinary_InvokeSlot9(*(int *)(param_1 + 0x7c),iVar1,uVar2);
    LCD_OnCodeCallVtable(uVar2);
  }
  return 0;
}



undefined4 __fastcall CursorLeave_NotifySlot0C_Code4(int param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  
  if (*(int *)(param_1 + 0x28) != 0) {
    iVar1 = *(int *)(param_1 + 0x2c);
    *(undefined4 *)(param_1 + 0x30) = 1;
    iVar2 = CursorInWindowRect_GetCursorPos_HwndPlus4();
    *(int *)(param_1 + 0x2c) = iVar2;
    if ((iVar2 == 0) && (iVar1 != 0)) {
      uVar3 = NotifySlot0C_InvokeKeep1(0xffffffff,4,0);
      return uVar3;
    }
  }
  return 0;
}


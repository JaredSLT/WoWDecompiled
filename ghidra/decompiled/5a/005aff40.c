
void __fastcall AccountData_ResetSaveTimer(int param_1)

{
  undefined4 uVar1;
  
  AccountData_ClearSaveTimer();
  uVar1 = EventReg_ForwardToAdd_ReturnId(param_1);
  (&DAT_0085dd08)[param_1 * 0xb] = uVar1;
  return;
}


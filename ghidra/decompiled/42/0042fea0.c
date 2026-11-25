
undefined4 __fastcall OsGui_GetOrCreateTooltipsWindow(int param_1)

{
  undefined4 uVar1;
  
  if (*(int *)(param_1 + 8) == 0) {
    uVar1 = OsGui_CreateTooltipsWindow();
    *(undefined4 *)(param_1 + 8) = uVar1;
  }
  return *(undefined4 *)(param_1 + 8);
}


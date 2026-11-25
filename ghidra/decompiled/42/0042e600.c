
void __fastcall OsGuiMenu_FreeHotkeys(int param_1)

{
  DestroyMenu(*(HMENU *)(param_1 + 4));
  if (*(int *)(param_1 + 0x30) != 0) {
    SMem3_FreeLockedAlways1(*(int *)(param_1 + 0x30),s___AUOsGuiMenuHotkey___0083458c,0xfffffffe,0);
  }
  return;
}



void __thiscall OsGuiMenu_DeleteCmdEraseHotkey(int param_1,UINT param_2)

{
  DeleteMenu(*(HMENU *)(param_1 + 4),param_2,0x400);
  OsGuiMenu_EraseHotkeySlot(param_2);
  return;
}


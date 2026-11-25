
undefined1 * __fastcall InitMenu_CreatePopupMenu(undefined1 *param_1)

{
  HMENU pHVar1;
  
  *(undefined4 *)(param_1 + 0x28) = 0;
  *(undefined4 *)(param_1 + 0x2c) = 0;
  *(undefined4 *)(param_1 + 0x30) = 0;
  *(undefined4 *)(param_1 + 0x34) = 0;
  param_1[8] = 0;
  *param_1 = 0xff;
  pHVar1 = CreatePopupMenu();
  *(HMENU *)(param_1 + 4) = pHVar1;
  return param_1;
}


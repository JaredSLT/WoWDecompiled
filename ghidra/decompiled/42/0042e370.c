
void DestroyWindow_DAT_00884ea4_Store_DAT_00884e6c(void)

{
  Store_Param_To_DAT_00884e6c();
  if (DAT_00884ea4 != (HWND)0x0) {
    DestroyWindow(DAT_00884ea4);
    DAT_00884ea4 = (HWND)0x0;
  }
  return;
}



void OsGui_CreateTooltipsWindowOnce(void)

{
  if (DAT_00884ea4 == 0) {
    DAT_00884ea4 = OsGui_CreateTooltipsWindow();
  }
  return;
}


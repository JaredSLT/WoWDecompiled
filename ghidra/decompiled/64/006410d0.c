
void GxModes_RunTableInitThenAtexit(void)

{
  FillThis_640to1600_Hz3c_Modes0and1();
  Atexit_AfterGxModeTableInit();
  return;
}


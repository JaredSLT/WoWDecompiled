
void Init_ce8828_Table_RegisterEmptyAtExit(void)

{
  Store_ColorTable_PackFourBytes();
  Crt_AtexitMapOnexitResult(Return_414);
  return;
}



void CEffect_FillCch65IfEd2c(void)

{
  if (DAT_00c0ed2c != 0) {
    thunk_CEffect_FillCch65_Forward3(DAT_00c0ed30,0,DAT_00c0ed28,(short)DAT_00c0ed2c + -1);
  }
  return;
}


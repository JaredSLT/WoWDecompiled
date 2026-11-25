
void Tutorial_ClearBitsets(void)

{
  int iVar1;
  undefined4 *puVar2;
  
  iVar1 = DAT_00b711c0;
  puVar2 = DAT_00b711c4;
  if (DAT_00b711b8 != 0) {
    for (; iVar1 != 0; iVar1 = iVar1 + -1) {
      *puVar2 = 0;
      puVar2 = puVar2 + 1;
    }
  }
  iVar1 = DAT_00b711ec;
  puVar2 = DAT_00b711f0;
  if (DAT_00b711e4 != 0) {
    for (; iVar1 != 0; iVar1 = iVar1 + -1) {
      *puVar2 = 0;
      puVar2 = puVar2 + 1;
    }
  }
  NetClient_RegisterOpcodeHandler(0);
  return;
}


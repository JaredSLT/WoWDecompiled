
undefined4 ConsoleVar_SetOneOrZero_AfterCoerceOn(void)

{
  int iVar1;
  
  iVar1 = FrameScript_CoerceEnabled(1);
  if (iVar1 != 0) {
    ConsoleVar_SetOneOrZero();
    return 0;
  }
  ConsoleVar_SetOneOrZero();
  return 0;
}


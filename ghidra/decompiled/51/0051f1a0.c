
void __fastcall ConsoleVar_SetOneOrZero(char param_1)

{
  if (param_1 != '\0') {
    ConsoleVar_Set(&DAT_0082e748,1,0,0,1);
    return;
  }
  ConsoleVar_Set(&DAT_0082e570,1,0,0,1);
  return;
}


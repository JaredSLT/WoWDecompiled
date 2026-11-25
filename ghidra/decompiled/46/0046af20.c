
void ReadEULA_SetCachedOne(void)

{
  DAT_00b41e04 = 1;
  DAT_00b41e00 = 0;
  ConsoleVar_Set(&DAT_0082e748,1,0,0,1);
  return;
}


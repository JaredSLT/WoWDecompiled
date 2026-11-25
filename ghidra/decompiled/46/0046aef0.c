
void ReadTOS_SetCachedOne(void)

{
  DAT_00b41dfc = 1;
  DAT_00b41df8 = 0;
  ConsoleVar_Set(&DAT_0082e748,1,0,0,1);
  return;
}



void ReadContest_SetCachedOne(void)

{
  DAT_00b41e14 = 1;
  DAT_00b41e10 = 0;
  ConsoleVar_Set(&DAT_0082e748,1,0,0,1);
  return;
}



void ReadScanning_SetCachedOne(void)

{
  DAT_00b41e0c = 1;
  DAT_00b41e08 = 0;
  ConsoleVar_Set(&DAT_0082e748,1,0,0,1);
  return;
}


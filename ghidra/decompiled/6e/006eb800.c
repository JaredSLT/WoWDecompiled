
void InitThenAtexit_InitObj_Min4_Size20_Count20(void)

{
  InitObj_Min4_Size20_Count20();
  RegisterAtexit_FreeChunks_AfterCount20();
  return;
}


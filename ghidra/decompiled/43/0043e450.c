
bool __fastcall OsNet_File_HandleIsClosed(int param_1)

{
  return *(int *)(param_1 + 0x6c) == -1;
}


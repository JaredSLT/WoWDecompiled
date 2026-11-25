
bool __fastcall OsHandleStream_FlushBuffers(int param_1)

{
  BOOL BVar1;
  
  BVar1 = FlushFileBuffers(*(HANDLE *)(param_1 + 0xc));
  return BVar1 != 0;
}


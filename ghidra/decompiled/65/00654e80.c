
uint __fastcall Import_GetFileAttributesA(LPCSTR param_1)

{
  DWORD DVar1;
  
  DVar1 = GetFileAttributesA(param_1);
  return ~DVar1 >> 4 & 1;
}


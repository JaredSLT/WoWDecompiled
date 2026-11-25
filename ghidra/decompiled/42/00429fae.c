
bool __fastcall NamedEvent_AlreadyExists(LPCSTR param_1)

{
  HANDLE hObject;
  DWORD DVar1;
  
  hObject = CreateEventA((LPSECURITY_ATTRIBUTES)0x0,1,0,param_1);
  if (hObject == (HANDLE)0x0) {
    return false;
  }
  DVar1 = GetLastError();
  CloseHandle(hObject);
  return DVar1 == 0xb7;
}


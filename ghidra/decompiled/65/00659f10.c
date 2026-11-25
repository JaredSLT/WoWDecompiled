
void __fastcall StormLog_FlushBuffer(DWORD param_1)

{
  DWORD local_8;
  
  if (*(DWORD *)(param_1 + 0x114) != 0) {
    local_8 = param_1;
    WriteFile(*(HANDLE *)(param_1 + 0x10c),(LPCVOID)(param_1 + 0x124),*(DWORD *)(param_1 + 0x114),
              &local_8,(LPOVERLAPPED)0x0);
    FlushFileBuffers(*(HANDLE *)(param_1 + 0x10c));
    *(undefined4 *)(param_1 + 0x114) = 0;
    *(undefined4 *)(param_1 + 0x118) = 0;
  }
  return;
}


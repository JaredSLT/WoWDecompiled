
/* boot.md: called from C runtime */

void WinMainStub(void)

{
  thunk_Crt_MapX87ExceptionBits();
  Crt_SetX87CwMasked(0x9001f,0xffffffff);
  Process_SetProtectedDacl();
  ClientMain();
  return;
}


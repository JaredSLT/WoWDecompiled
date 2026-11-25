
BOOL PeekNamedPipe(HANDLE hNamedPipe,LPVOID lpBuffer,DWORD nBufferSize,LPDWORD lpBytesRead,
                  LPDWORD lpTotalBytesAvail,LPDWORD lpBytesLeftThisMessage)

{
  BOOL BVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00748cee. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  BVar1 = PeekNamedPipe(hNamedPipe,lpBuffer,nBufferSize,lpBytesRead,lpTotalBytesAvail,
                        lpBytesLeftThisMessage);
  return BVar1;
}


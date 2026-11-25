
void DuplicateHandle_SameAccessOptions2(undefined4 *param_1)

{
  HANDLE hTargetProcessHandle;
  HANDLE hSourceProcessHandle;
  HANDLE hSourceHandle;
  LPHANDLE extraout_var;
  LPHANDLE lpTargetHandle;
  DWORD dwDesiredAccess;
  BOOL bInheritHandle;
  DWORD dwOptions;
  
  dwOptions = 2;
  bInheritHandle = 0;
  dwDesiredAccess = 0;
  hTargetProcessHandle = GetCurrentProcess();
  hSourceHandle = (HANDLE)*param_1;
  lpTargetHandle = extraout_var;
  hSourceProcessHandle = GetCurrentProcess();
  DuplicateHandle(hSourceProcessHandle,hSourceHandle,hTargetProcessHandle,lpTargetHandle,
                  dwDesiredAccess,bInheritHandle,dwOptions);
  return;
}


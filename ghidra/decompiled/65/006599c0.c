
void __thiscall SSync_WaitOne(undefined4 *param_1,DWORD param_2)

{
  WaitForSingleObject((HANDLE)*param_1,param_2);
  return;
}



void __fastcall SErr_AppendHeapCode(undefined2 param_1)

{
  int iVar1;
  HANDLE hHeap;
  undefined2 *puVar2;
  undefined4 uVar3;
  int *piVar4;
  DWORD dwFlags;
  SIZE_T dwBytes;
  
  piVar4 = &DAT_00c53d34;
  iVar1 = DAT_00c53d34;
  while (iVar1 != 0) {
    piVar4 = (int *)(iVar1 + 8);
    iVar1 = *piVar4;
  }
  dwBytes = 0xc;
  dwFlags = 4;
  hHeap = GetProcessHeap();
  puVar2 = HeapAlloc(hHeap,dwFlags,dwBytes);
  *piVar4 = (int)puVar2;
  *puVar2 = param_1;
  uVar3 = Import_GetModuleHandleA();
  *(undefined4 *)(*piVar4 + 4) = uVar3;
  *(undefined4 *)(*piVar4 + 8) = 0;
  return;
}


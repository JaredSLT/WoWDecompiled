
void __thiscall VirtualFree_HeapBuf_SubCap4(undefined4 *param_1,int param_2)

{
  int iVar1;
  
  if ((LPVOID)*param_1 != (LPVOID)0x0) {
    VirtualFree((LPVOID)*param_1,0,0x8000);
    iVar1 = param_1[2];
    *(int *)(param_2 + 0xc) = *(int *)(param_2 + 0xc) + iVar1 * -4;
    *(int *)(param_2 + 0x10) = *(int *)(param_2 + 0x10) + iVar1 * -4;
    *(int *)(param_2 + 0x14) = *(int *)(param_2 + 0x14) + iVar1 * -4;
  }
  return;
}


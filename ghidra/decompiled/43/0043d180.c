
void __fastcall OsNet_LOOPCONN_FreeInputNodes(int param_1)

{
  int iVar1;
  uint uVar2;
  
  iVar1 = *(int *)(param_1 + 0x68);
  if (iVar1 != 0) {
    *(undefined4 *)(iVar1 + 0x68) = 0;
    while ((uVar2 = *(uint *)(iVar1 + 0x7c), (uVar2 & 1) == 0 && (uVar2 != 0))) {
      OsNet_LOOPCONN_UnlinkInputNode();
      SMem3_FreeLockedAlways1(uVar2,s___AUINPUT_LOOPCONN_OsNet___00834ad0,0xfffffffe,0);
    }
    if (*(char *)(iVar1 + 0x10) == '\0') {
      OsNet_LOOPCONN_RelinkInputNode(iVar1,2,0);
    }
    *(undefined4 *)(param_1 + 0x68) = 0;
    while ((uVar2 = *(uint *)(param_1 + 0x7c), (uVar2 & 1) == 0 && (uVar2 != 0))) {
      OsNet_LOOPCONN_UnlinkInputNode();
      SMem3_FreeLockedAlways1(uVar2,s___AUINPUT_LOOPCONN_OsNet___00834ad0,0xfffffffe,0);
    }
    if (*(char *)(param_1 + 0x10) == '\0') {
      OsNet_LOOPCONN_RelinkInputNode(param_1,2,0);
    }
    LeaveCriticalSection((LPCRITICAL_SECTION)(*(int *)(param_1 + 0x60) + 0x20));
    SetEvent(*(HANDLE *)(*(int *)(param_1 + 0x60) + 0x544));
    OsNet_LOOPCONN_DecRefOrDelete();
    OsNet_LOOPCONN_DecRefOrDelete();
    return;
  }
  LeaveCriticalSection((LPCRITICAL_SECTION)(*(int *)(param_1 + 0x60) + 0x20));
  return;
}



void CACHEENTRY_Destroy(int param_1)

{
  int *piVar1;
  int *piVar2;
  
  if (*(int *)(param_1 + 0x18) != 0) {
    Fastcall_ReleaseAndDeleteAtZero();
  }
  *(undefined4 *)(param_1 + 0x18) = 0;
  *(undefined1 *)(param_1 + 0x38) = 0;
  CACHEENTRY_UnlinkNode();
  piVar1 = (int *)(param_1 + 4);
  if (*(int *)(param_1 + 4) != 0) {
    piVar2 = (int *)CACHEENTRY_ResolveExplicitLink(0xffffffff);
    *piVar2 = *piVar1;
    *(undefined4 *)(*piVar1 + 4) = *(undefined4 *)(param_1 + 8);
    *piVar1 = 0;
    *(undefined4 *)(param_1 + 8) = 0;
  }
  SMem3_FreeLockedAlways1(param_1,s___AVCACHEENTRY___00838f34,0xfffffffe,0);
  return;
}


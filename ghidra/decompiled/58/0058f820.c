
void CGxDeviceOpenGl_FramebufferObject_Release(int param_1)

{
  int *piVar1;
  int *piVar2;
  
  piVar1 = (int *)(param_1 + 0xc);
  if (*(int *)(param_1 + 0xc) != 0) {
    piVar2 = (int *)TSExplicitList_FramebufferObject_AdjustedLink(0xffffffff);
    *piVar2 = *piVar1;
    *(undefined4 *)(*piVar1 + 4) = *(undefined4 *)(param_1 + 0x10);
    *piVar1 = 0;
    *(undefined4 *)(param_1 + 0x10) = 0;
  }
  piVar1 = (int *)(param_1 + 4);
  if (*(int *)(param_1 + 4) != 0) {
    piVar2 = (int *)TSExplicitList_FramebufferObject_AdjustedLink(0xffffffff);
    *piVar2 = *piVar1;
    *(undefined4 *)(*piVar1 + 4) = *(undefined4 *)(param_1 + 8);
    *piVar1 = 0;
    *(undefined4 *)(param_1 + 8) = 0;
  }
  SMem3_FreeLockedAlways1(param_1,s___AUFRAMEBUFFEROBJECT_CGxDeviceO_0085ac74,0xfffffffe,0);
  return;
}


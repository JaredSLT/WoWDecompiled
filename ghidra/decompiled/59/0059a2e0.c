
void __thiscall CGxDeviceD3d_SetRtDsViewport(int param_1,int param_2,int param_3,int param_4)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  
  if (*(int *)(param_1 + 0xf2c) != 0) {
    piVar1 = (int *)(param_1 + 0x2840 + param_2 * 0xc);
    if ((*piVar1 != param_3) || (piVar1[1] != param_4)) {
      CGxDevice_PickViewportFromTargets(param_2,param_3,param_4);
      piVar2 = (int *)piVar1[2];
      if (piVar2 != (int *)0x0) {
        (**(code **)(*piVar2 + 8))(piVar2);
        piVar1[2] = 0;
      }
      if (param_3 != 0) {
        if ((*(char *)(param_3 + 1) != '\0') || (*(int *)(param_3 + 0x48) == 0)) {
          CGxDeviceD3d_CreateTexViaVtbl5c(param_3);
        }
        if ((*(char *)(param_3 + 1) == '\0') &&
           (piVar2 = *(int **)(param_3 + 0x48), piVar2 != (int *)0x0)) {
          if (*(int *)(param_3 + 0x30) == 1) {
            (**(code **)(*piVar2 + 0x48))(piVar2,*(undefined4 *)(&DAT_0080a124 + param_4 * 4));
          }
          else {
            (**(code **)(*piVar2 + 0x48))(piVar2,0,piVar1 + 2);
          }
        }
      }
      iVar3 = *(int *)(param_1 + 0x2848);
      iVar4 = *(int *)(param_1 + 0x3a50);
      param_4 = *(int *)(param_1 + 0x3a4c);
      if ((iVar3 != 0) && (param_4 = iVar3, *(int *)(param_1 + 0x2854) == 0)) {
        GfxObj_EnsureDepthStencil3a48(*(undefined4 *)(param_3 + 0x24),*(undefined4 *)(param_3 + 0x28));
        if (*(int *)(param_1 + 0x3a48) != 0) {
          iVar4 = *(int *)(param_1 + 0x3a48);
        }
      }
      if (*(int *)(param_1 + 0x2854) != 0) {
        iVar4 = *(int *)(param_1 + 0x2854);
      }
      (**(code **)(**(int **)(param_1 + 0x38a8) + 0x94))(*(int **)(param_1 + 0x38a8),0,param_4);
      (**(code **)(**(int **)(param_1 + 0x38a8) + 0x9c))(*(int **)(param_1 + 0x38a8),iVar4);
      CGxDevice_StoreViewportIfChanged(*(undefined4 *)(param_1 + 0xf38),*(undefined4 *)(param_1 + 0xf3c),
                   *(undefined4 *)(param_1 + 0xf40),*(undefined4 *)(param_1 + 0xf44),
                   *(undefined4 *)(param_1 + 0xf48),*(undefined4 *)(param_1 + 0xf4c));
      *(undefined4 *)(param_1 + 0xf34) = 1;
    }
  }
  return;
}


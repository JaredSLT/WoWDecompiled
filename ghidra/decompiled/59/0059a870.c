
void __fastcall CGxDeviceD3d_LockUploadCursor(int param_1)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  int iVar6;
  undefined4 *puVar7;
  int local_c;
  int local_8;
  
  if (*(int *)(param_1 + 0x2884) == 0) {
    CGxDeviceD3d_ResetOrPresentScene(0);
  }
  CGxDeviceOpenGl_DrawCursorQuadIf2880();
  if ((*(int *)(param_1 + 0x2884) == 0) && (GfxObj_CallVtblA8AndClear3a38(), *(int *)(param_1 + 0x2884) == 0)) {
    return;
  }
  if (((*(int *)(param_1 + 0x3a5c) != 0) &&
      (piVar1 = *(int **)(param_1 + 0x3a64), piVar1 != (int *)0x0)) &&
     (*(int *)(param_1 + 0xf2c) != 0)) {
    iVar2 = (**(code **)(*piVar1 + 0x34))(piVar1,&local_c,0,0x810);
    if (-1 < iVar2) {
      uVar3 = 0;
      puVar4 = (undefined4 *)(param_1 + 0x2890);
      do {
        iVar6 = local_c * uVar3;
        uVar3 = uVar3 + 1;
        puVar5 = puVar4;
        puVar7 = (undefined4 *)(iVar6 + local_8);
        for (iVar2 = 0x20; iVar2 != 0; iVar2 = iVar2 + -1) {
          *puVar7 = *puVar5;
          puVar5 = puVar5 + 1;
          puVar7 = puVar7 + 1;
        }
        puVar4 = puVar4 + 0x20;
      } while (uVar3 < 0x20);
      (**(code **)(**(int **)(param_1 + 0x3a64) + 0x38))(*(int **)(param_1 + 0x3a64));
      (**(code **)(**(int **)(param_1 + 0x38a8) + 0x28))
                (*(int **)(param_1 + 0x38a8),*(undefined4 *)(param_1 + 0x2888),
                 *(undefined4 *)(param_1 + 0x288c),*(undefined4 *)(param_1 + 0x3a64));
    }
    *(undefined4 *)(param_1 + 0x3a5c) = 0;
  }
  return;
}


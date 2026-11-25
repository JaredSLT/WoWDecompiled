
void CGxDeviceOpenGl_ReadPixelsAndSwapRows(int *param_1,int param_2)

{
  uint uVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 *puVar4;
  uint uVar5;
  undefined4 *puVar6;
  int *piVar7;
  int iVar8;
  uint uVar9;
  undefined4 *puVar10;
  int aiStack_34 [4];
  undefined4 uStack_24;
  int iStack_20;
  int *piStack_1c;
  
  piStack_1c = param_1;
  iStack_20 = 0x58e0d5;
  CGxDevice_ClampRectToFourTrunc();
  iVar8 = param_1[2] - *param_1;
  uVar5 = param_1[3] - param_1[1];
  uVar1 = *(uint *)(param_2 + 4);
  uVar9 = iVar8 * uVar5;
  if (uVar1 <= uVar9 && uVar9 - uVar1 != 0) {
    piStack_1c = (int *)0x1;
    iStack_20 = uVar9 - uVar1;
    uStack_24 = 0x58e100;
    NTempest_CImVector_Grow();
    for (uVar1 = *(uint *)(param_2 + 4); uVar1 < uVar9; uVar1 = uVar1 + 1) {
      puVar2 = (undefined4 *)(*(int *)(param_2 + 8) + uVar1 * 4);
      if (puVar2 != (undefined4 *)0x0) {
        *puVar2 = 0;
      }
    }
  }
  *(uint *)(param_2 + 4) = uVar9;
  piStack_1c = (int *)0x58e136;
  CGxDevice_ReturnPtr1ec();
  piStack_1c = *(int **)(param_2 + 8);
  iStack_20 = 0x1401;
  uStack_24 = 0x80e1;
  aiStack_34[1] = 0x58e154;
  aiStack_34[2] = uVar5;
  aiStack_34[3] = iVar8;
  aiStack_34[1] = TheTruncateItCalls();
  aiStack_34[1] = aiStack_34[1] - param_1[2];
  aiStack_34[0] = param_1[1];
  piVar7 = aiStack_34;
  glReadPixels();
  Crt_chkstk_Probe();
  for (uVar1 = uVar5; uVar1 != 0; uVar1 = uVar1 - 1) {
    if (piVar7 != (undefined4 *)0x0) {
      *piVar7 = 0;
    }
    piVar7 = piVar7 + 1;
  }
  puVar4 = *(undefined4 **)(param_2 + 8);
  puVar2 = puVar4 + (iVar8 + -1) * uVar5;
  iVar8 = iVar8 / 2;
  while (iVar8 != 0) {
    puVar6 = puVar4;
    piVar7 = aiStack_34;
    for (uVar1 = uVar5 & 0x3fffffff; uVar1 != 0; uVar1 = uVar1 - 1) {
      *piVar7 = *puVar6;
      puVar6 = puVar6 + 1;
      piVar7 = piVar7 + 1;
    }
    for (iVar3 = 0; iVar3 != 0; iVar3 = iVar3 + -1) {
      *(undefined1 *)piVar7 = *(undefined1 *)puVar6;
      puVar6 = (undefined4 *)((int)puVar6 + 1);
      piVar7 = (undefined4 *)((int)piVar7 + 1);
    }
    puVar6 = puVar2;
    puVar10 = puVar4;
    for (uVar1 = uVar5 & 0x3fffffff; uVar1 != 0; uVar1 = uVar1 - 1) {
      *puVar10 = *puVar6;
      puVar6 = puVar6 + 1;
      puVar10 = puVar10 + 1;
    }
    for (iVar3 = 0; iVar3 != 0; iVar3 = iVar3 + -1) {
      *(undefined1 *)puVar10 = *(undefined1 *)puVar6;
      puVar6 = (undefined4 *)((int)puVar6 + 1);
      puVar10 = (undefined4 *)((int)puVar10 + 1);
    }
    piVar7 = aiStack_34;
    puVar6 = puVar2;
    for (uVar1 = uVar5 & 0x3fffffff; uVar1 != 0; uVar1 = uVar1 - 1) {
      *puVar6 = *piVar7;
      piVar7 = piVar7 + 1;
      puVar6 = puVar6 + 1;
    }
    puVar2 = puVar2 + -uVar5;
    puVar4 = puVar4 + uVar5;
    iVar8 = iVar8 + -1;
    for (iVar3 = 0; iVar3 != 0; iVar3 = iVar3 + -1) {
      *(undefined1 *)puVar6 = *(undefined1 *)piVar7;
      piVar7 = (undefined4 *)((int)piVar7 + 1);
      puVar6 = (undefined4 *)((int)puVar6 + 1);
    }
  }
  return;
}


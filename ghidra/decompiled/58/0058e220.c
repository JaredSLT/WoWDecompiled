
void CGxDeviceOpenGl_ReadPixels1902_FlipRows(int *param_1,uint *param_2)

{
  uint uVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 *puVar4;
  uint uVar5;
  undefined4 *puVar6;
  int iVar7;
  undefined4 *puVar8;
  int iVar9;
  
  CGxDevice_ClampRectToFourTrunc(param_1);
  iVar9 = param_1[2] - *param_1;
  iVar7 = param_1[3] - param_1[1];
  uVar5 = iVar9 * iVar7;
  if ((param_2[1] <= uVar5 && uVar5 - param_2[1] != 0) &&
     (*param_2 <= uVar5 && uVar5 - *param_2 != 0)) {
    uVar1 = param_2[3];
    if (uVar1 == 0) {
      uVar1 = Gx_FloorPow2OrCap64(uVar5);
    }
    uVar2 = Gx_AlignUpToMultiple(uVar5,uVar1);
    DwordPtr_Realloc4x_TagM_CopyOnMiss(uVar2);
  }
  param_2[1] = uVar5;
  CGxDevice_ReturnPtr1ec();
  iVar3 = TheTruncateItCalls(iVar7,iVar9,0x1902,0x1406,param_2[2]);
  glReadPixels(param_1[1],iVar3 - param_1[2]);
  puVar8 = (undefined4 *)param_2[2];
  puVar6 = puVar8 + (iVar9 + -1) * iVar7;
  for (iVar9 = iVar9 / 2; iVar9 != 0; iVar9 = iVar9 + -1) {
    if (0 < iVar7) {
      puVar4 = puVar8;
      iVar3 = iVar7;
      do {
        uVar2 = *puVar4;
        *puVar4 = *(undefined4 *)(((int)puVar6 - (int)puVar8) + (int)puVar4);
        *(undefined4 *)(((int)puVar6 - (int)puVar8) + (int)puVar4) = uVar2;
        puVar4 = puVar4 + 1;
        iVar3 = iVar3 + -1;
      } while (iVar3 != 0);
    }
    puVar6 = puVar6 + -iVar7;
    puVar8 = puVar8 + iVar7;
  }
  return;
}


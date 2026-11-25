
undefined4 __fastcall Gray_DrawCubicSplitOrLines(int param_1,int *param_2,int *param_3,int *param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  int local_8;
  
  iVar2 = *param_4;
  iVar4 = *(int *)(param_1 + 0x38) >> 2;
  local_8 = iVar2 + *param_2 * -2 + iVar4;
  if (local_8 < 0) {
    local_8 = -local_8;
  }
  iVar1 = param_4[1];
  iVar5 = *(int *)(param_1 + 0x3c) >> 2;
  iVar3 = iVar1 + param_2[1] * -2 + iVar5;
  if (iVar3 < 0) {
    iVar3 = -iVar3;
  }
  if (local_8 < iVar3) {
    local_8 = iVar3;
  }
  iVar4 = iVar2 + (*param_2 + *param_3) * -3 + iVar4;
  if (iVar4 < 0) {
    iVar4 = -iVar4;
  }
  iVar5 = iVar1 + (param_3[1] + *param_2) * -3 + iVar5;
  if (iVar5 < 0) {
    iVar5 = -iVar5;
  }
  if (iVar4 < iVar5) {
    iVar4 = iVar5;
  }
  local_8 = local_8 / *(int *)(param_1 + 0x4cc);
  iVar3 = 1;
  for (iVar4 = iVar4 / *(int *)(param_1 + 0x4c8); (0 < local_8 || (0 < iVar4)); iVar4 = iVar4 >> 3)
  {
    local_8 = local_8 >> 2;
    iVar3 = iVar3 + 1;
  }
  if (iVar3 < 2) {
    iVar2 = *(int *)(param_1 + 0x3c) + (param_2[1] + param_3[1]) * 0xc + iVar1 * 4;
    iVar2 = Raster_StepLineAcrossCells((int)(iVar2 + (iVar2 >> 0x1f & 7U)) >> 3);
    if ((iVar2 == 0) && (iVar2 = Raster_StepLineAcrossCells(iVar1 * 4), iVar2 == 0)) {
      return 0;
    }
    return 1;
  }
  piVar6 = (int *)(param_1 + 0x44);
  *piVar6 = iVar2 * 4;
  *(int *)(param_1 + 0x48) = param_4[1] << 2;
  *(int *)(param_1 + 0x4c) = *param_3 << 2;
  *(int *)(param_1 + 0x50) = param_3[1] << 2;
  *(int *)(param_1 + 0x54) = *param_2 << 2;
  *(int *)(param_1 + 0x58) = param_2[1] << 2;
  *(undefined4 *)(param_1 + 0x5c) = *(undefined4 *)(param_1 + 0x38);
  *(undefined4 *)(param_1 + 0x60) = *(undefined4 *)(param_1 + 0x3c);
  param_3 = (int *)0x0;
  *(int *)(param_1 + 0x344) = iVar3;
  do {
    iVar2 = *(int *)(param_1 + 0x344 + (int)param_3 * 4);
    if (iVar2 < 2) {
LAB_007d5bdb:
      iVar2 = piVar6[1];
      iVar4 = (piVar6[5] + piVar6[3]) * 3 + *(int *)(param_1 + 0x3c) + iVar2;
      iVar4 = Raster_StepLineAcrossCells((int)(iVar4 + (iVar4 >> 0x1f & 7U)) >> 3);
      if (iVar4 != 0) {
        return 1;
      }
      iVar2 = Raster_StepLineAcrossCells(iVar2);
      if (iVar2 != 0) {
        return 1;
      }
      param_3 = (int *)((int)param_3 + -1);
      piVar6 = piVar6 + -6;
    }
    else {
      iVar4 = piVar6[1];
      iVar1 = piVar6[3];
      iVar3 = iVar4;
      if (iVar1 < iVar4) {
        iVar3 = iVar1;
      }
      if (iVar4 < iVar1) {
        iVar4 = iVar1;
      }
      iVar1 = piVar6[5];
      if (iVar1 < iVar3) {
        iVar3 = iVar1;
      }
      if (iVar4 < iVar1) {
        iVar4 = iVar1;
      }
      iVar1 = piVar6[7];
      if (iVar1 < iVar3) {
        iVar3 = iVar1;
      }
      if (iVar4 < iVar1) {
        iVar4 = iVar1;
      }
      if ((*(int *)(param_1 + 0x18) <= iVar3 >> 8) || (iVar4 < 0)) goto LAB_007d5bdb;
      Gray_SplitCubic();
      piVar6 = piVar6 + 6;
      param_3 = (int *)((int)param_3 + 1);
      iVar2 = iVar2 + -1;
      *(int *)((int)param_3 * 4 + 0x340 + param_1) = iVar2;
      *(int *)((int)param_3 * 4 + 0x344 + param_1) = iVar2;
    }
    if ((int)param_3 < 0) {
      return 0;
    }
  } while( true );
}


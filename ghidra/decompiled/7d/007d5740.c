
undefined4 __fastcall Gray_DrawConicSplitOrLines(int param_1,int *param_2,int *param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  int local_8;
  
  iVar2 = (*(int *)(param_1 + 0x38) >> 2) + *param_2 * -2 + *param_3;
  if (iVar2 < 0) {
    iVar2 = -iVar2;
  }
  iVar3 = (*(int *)(param_1 + 0x3c) >> 2) + param_2[1] * -2 + param_3[1];
  if (iVar3 < 0) {
    iVar3 = -iVar3;
  }
  if (iVar2 < iVar3) {
    iVar2 = iVar3;
  }
  iVar2 = iVar2 / *(int *)(param_1 + 0x4c8);
  iVar3 = 1;
  if (0 < iVar2) {
    do {
      iVar2 = iVar2 >> 2;
      iVar3 = iVar3 + 1;
    } while (0 < iVar2);
    if (1 < iVar3) {
      *(int *)(param_1 + 0x344) = iVar3;
      piVar5 = (int *)(param_1 + 0x44);
      *piVar5 = *param_3 << 2;
      *(int *)(param_1 + 0x48) = param_3[1] << 2;
      *(int *)(param_1 + 0x4c) = *param_2 << 2;
      *(int *)(param_1 + 0x50) = param_2[1] << 2;
      *(undefined4 *)(param_1 + 0x54) = *(undefined4 *)(param_1 + 0x38);
      local_8 = 0;
      *(undefined4 *)(param_1 + 0x58) = *(undefined4 *)(param_1 + 0x3c);
      do {
        iVar2 = *(int *)(param_1 + 0x344 + local_8 * 4);
        if (iVar2 < 2) {
LAB_007d58c0:
          iVar2 = piVar5[1];
          iVar3 = *(int *)(param_1 + 0x3c) + piVar5[3] * 2 + iVar2;
          iVar3 = Raster_StepLineAcrossCells((int)(iVar3 + (iVar3 >> 0x1f & 3U)) >> 2);
          if (iVar3 != 0) {
            return 1;
          }
          iVar2 = Raster_StepLineAcrossCells(iVar2);
          if (iVar2 != 0) {
            return 1;
          }
          local_8 = local_8 + -1;
          piVar5 = piVar5 + -4;
        }
        else {
          iVar3 = piVar5[1];
          iVar1 = piVar5[3];
          iVar4 = iVar3;
          if (iVar1 < iVar3) {
            iVar4 = iVar1;
          }
          if (iVar3 < iVar1) {
            iVar3 = iVar1;
          }
          iVar1 = piVar5[5];
          if (iVar1 < iVar4) {
            iVar4 = iVar1;
          }
          if (iVar3 < iVar1) {
            iVar3 = iVar1;
          }
          if ((*(int *)(param_1 + 0x18) <= iVar4 >> 8) || (iVar3 < 0)) goto LAB_007d58c0;
          Gray_SplitConic();
          piVar5 = piVar5 + 4;
          local_8 = local_8 + 1;
          iVar2 = iVar2 + -1;
          *(int *)(local_8 * 4 + 0x340 + param_1) = iVar2;
          *(int *)(local_8 * 4 + 0x344 + param_1) = iVar2;
        }
        if (local_8 < 0) {
          return 0;
        }
      } while( true );
    }
  }
  iVar2 = param_3[1] * 4;
  iVar3 = *(int *)(param_1 + 0x3c) + param_2[1] * 8 + iVar2;
  iVar3 = Raster_StepLineAcrossCells((int)(iVar3 + (iVar3 >> 0x1f & 3U)) >> 2);
  if ((iVar3 == 0) && (iVar2 = Raster_StepLineAcrossCells(iVar2), iVar2 == 0)) {
    return 0;
  }
  return 1;
}


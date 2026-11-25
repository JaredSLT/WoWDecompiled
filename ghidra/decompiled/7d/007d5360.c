
undefined4 __fastcall Raster_StepLineAcrossCells(int param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int local_20;
  int local_18;
  int local_10;
  int local_c;
  int local_8;
  
  iVar4 = *(int *)(param_1 + 0x3c) - *(int *)(param_1 + 0x40);
  iVar1 = param_3 >> 8;
  iVar5 = param_3 + iVar1 * -0x100;
  local_20 = param_2 - *(int *)(param_1 + 0x38);
  iVar7 = *(int *)(param_1 + 0x40) >> 8;
  iVar6 = param_3 - *(int *)(param_1 + 0x3c);
  local_18 = iVar7;
  local_10 = iVar1;
  if (iVar1 < iVar7) {
    local_18 = iVar1;
    local_10 = iVar7;
  }
  if ((local_18 < *(int *)(param_1 + 0x18)) && (*(int *)(param_1 + 0x14) <= local_10)) {
    if (iVar7 == iVar1) {
      iVar4 = Raster_LineStepAppendSpans(*(undefined4 *)(param_1 + 0x38),iVar4,param_2,iVar5);
    }
    else {
      local_c = 0x100;
      local_18 = 1;
      local_8 = 0x100 - iVar4;
      if (iVar6 < 0) {
        local_c = 0;
        local_18 = -1;
        iVar6 = -iVar6;
        local_8 = iVar4;
      }
      local_8 = local_8 * local_20;
      local_10 = local_8 / iVar6;
      local_8 = local_8 % iVar6;
      if (local_8 < 0) {
        local_10 = local_10 + -1;
        local_8 = local_8 + iVar6;
      }
      local_10 = local_10 + *(int *)(param_1 + 0x38);
      iVar4 = Raster_LineStepAppendSpans(*(int *)(param_1 + 0x38),iVar4,local_10,local_c);
      if (iVar4 != 0) {
        return 1;
      }
      iVar7 = iVar7 + local_18;
      iVar4 = Raster_SetCellAppendSpan(iVar7);
      if (iVar4 != 0) {
        return 1;
      }
      if (iVar7 != iVar1) {
        local_20 = local_20 * 0x100;
        iVar4 = local_20 / iVar6;
        local_20 = local_20 % iVar6;
        if (local_20 < 0) {
          iVar4 = iVar4 + -1;
          local_20 = local_20 + iVar6;
        }
        local_8 = local_8 - iVar6;
        do {
          local_8 = local_8 + local_20;
          iVar2 = iVar4;
          if (-1 < local_8) {
            local_8 = local_8 - iVar6;
            iVar2 = iVar4 + 1;
          }
          iVar2 = iVar2 + local_10;
          iVar3 = Raster_LineStepAppendSpans(local_10,0x100 - local_c,iVar2,local_c);
          if (iVar3 != 0) {
            return 1;
          }
          iVar7 = iVar7 + local_18;
          iVar3 = Raster_SetCellAppendSpan(iVar7);
          if (iVar3 != 0) {
            return 1;
          }
          local_10 = iVar2;
        } while (iVar7 != iVar1);
      }
      iVar4 = Raster_LineStepAppendSpans(local_10,0x100 - local_c,param_2,iVar5);
    }
    if (iVar4 != 0) {
      return 1;
    }
  }
  *(int *)(param_1 + 0x3c) = param_3;
  *(int *)(param_1 + 0x38) = param_2;
  *(int *)(param_1 + 0x40) = iVar1 * 0x100;
  return 0;
}



undefined4 __fastcall
Raster_LineStepAppendSpans(int param_1,undefined4 param_2,int param_3,int param_4,int param_5,int param_6)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int local_14;
  int local_10;
  int local_8;
  
  iVar5 = param_5 >> 8;
  iVar7 = param_3 >> 8;
  iVar8 = param_5 - param_3;
  param_3 = param_3 + iVar7 * -0x100;
  iVar1 = param_5 + iVar5 * -0x100;
  if (param_4 == param_6) {
    uVar2 = Raster_SetCellAppendSpan(param_2);
    return uVar2;
  }
  iVar6 = param_6 - param_4;
  if (iVar7 != iVar5) {
    local_10 = 0x100;
    local_8 = 1;
    iVar4 = 0x100 - param_3;
    if (iVar8 < 0) {
      local_10 = 0;
      local_8 = -1;
      iVar8 = -iVar8;
      iVar4 = param_3;
    }
    iVar3 = (iVar4 * iVar6) / iVar8;
    param_5 = (iVar4 * iVar6) % iVar8;
    if (param_5 < 0) {
      iVar3 = iVar3 + -1;
      param_5 = param_5 + iVar8;
    }
    iVar7 = iVar7 + local_8;
    *(int *)(param_1 + 0x1c) = *(int *)(param_1 + 0x1c) + (local_10 + param_3) * iVar3;
    *(int *)(param_1 + 0x20) = *(int *)(param_1 + 0x20) + iVar3;
    iVar6 = Raster_SetCellAppendSpan(param_2);
    if (iVar6 == 0) {
      param_4 = param_4 + iVar3;
      if (iVar7 != iVar5) {
        local_14 = (param_6 - param_4) * 0x100;
        iVar6 = local_14 / iVar8;
        local_14 = local_14 % iVar8;
        if (local_14 < 0) {
          iVar6 = iVar6 + -1;
          local_14 = local_14 + iVar8;
        }
        param_5 = param_5 - iVar8;
        do {
          param_5 = param_5 + local_14;
          iVar4 = iVar6;
          if (-1 < param_5) {
            param_5 = param_5 - iVar8;
            iVar4 = iVar6 + 1;
          }
          *(int *)(param_1 + 0x1c) = *(int *)(param_1 + 0x1c) + iVar4 * 0x100;
          param_4 = param_4 + iVar4;
          iVar7 = iVar7 + local_8;
          *(int *)(param_1 + 0x20) = *(int *)(param_1 + 0x20) + iVar4;
          iVar4 = Raster_SetCellAppendSpan(param_2);
          if (iVar4 != 0) {
            return 1;
          }
        } while (iVar7 != iVar5);
      }
      *(int *)(param_1 + 0x20) = *(int *)(param_1 + 0x20) + (param_6 - param_4);
      *(int *)(param_1 + 0x1c) =
           *(int *)(param_1 + 0x1c) + ((iVar1 - local_10) + 0x100) * (param_6 - param_4);
      return 0;
    }
    return 1;
  }
  *(int *)(param_1 + 0x20) = *(int *)(param_1 + 0x20) + iVar6;
  *(int *)(param_1 + 0x1c) = *(int *)(param_1 + 0x1c) + (iVar1 + param_3) * iVar6;
  return 0;
}


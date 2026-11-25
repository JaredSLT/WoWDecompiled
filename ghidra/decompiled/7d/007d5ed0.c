
undefined4 __fastcall Raster_SplitBands_WalkSort_OrReturn1(int param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  sbyte sVar3;
  int *piVar4;
  int local_158;
  int local_154;
  undefined4 local_18;
  int local_14;
  int local_10;
  int local_c;
  int local_8;
  
  local_18 = param_2;
  Store_point_bbox_shr6_fields_c();
  if (0 < *(int *)(param_1 + 0x10)) {
    iVar2 = *(int *)(param_1 + 0x3dc);
    if ((*(int *)(param_1 + 0xc) < iVar2) && (0 < *(int *)(param_1 + 0x18))) {
      iVar1 = *(int *)(param_1 + 0x3d8);
      if (*(int *)(param_1 + 0x14) < iVar1) {
        if (*(int *)(param_1 + 0xc) < 0) {
          *(undefined4 *)(param_1 + 0xc) = 0;
        }
        if (*(int *)(param_1 + 0x14) < 0) {
          *(undefined4 *)(param_1 + 0x14) = 0;
        }
        if (iVar2 < *(int *)(param_1 + 0x10)) {
          *(int *)(param_1 + 0x10) = iVar2;
        }
        if (iVar1 < *(int *)(param_1 + 0x18)) {
          *(int *)(param_1 + 0x18) = iVar1;
        }
        sVar3 = 0;
        *(undefined4 *)(param_1 + 0x4c8) = 0x20;
        *(undefined4 *)(param_1 + 0x4cc) = 0x10;
        if ((0x18 < *(int *)(param_1 + 0x10)) || (0x18 < *(int *)(param_1 + 0x18))) {
          sVar3 = 1;
        }
        if ((0x78 < *(int *)(param_1 + 0x10)) || (0x78 < *(int *)(param_1 + 0x18))) {
          sVar3 = sVar3 + 1;
        }
        *(int *)(param_1 + 0x4c8) = 0x20 << sVar3;
        *(int *)(param_1 + 0x4cc) = 0x10 << sVar3;
        local_8 = (*(int *)(param_1 + 0x18) - *(int *)(param_1 + 0x14)) / *(int *)(param_1 + 0x4c0);
        local_14 = *(int *)(param_1 + 0x18);
        if (local_8 == 0) {
          local_8 = 1;
        }
        else if (0x26 < local_8) {
          local_8 = 0x27;
        }
        *(undefined4 *)(param_1 + 0x4c4) = 0;
        local_10 = 0;
        local_158 = *(int *)(param_1 + 0x14);
        if (0 < local_8) {
          do {
            local_c = *(int *)(param_1 + 0x4c0) + local_158;
            if ((local_10 == local_8 + -1) || (local_14 < local_c)) {
              local_c = local_14;
            }
            local_154 = local_c;
            piVar4 = &local_158;
            do {
              iVar2 = piVar4[1];
              iVar1 = *piVar4;
              *(undefined4 *)(param_1 + 8) = 0;
              *(undefined4 *)(param_1 + 0x24) = 1;
              *(int *)(param_1 + 0x14) = iVar1;
              *(int *)(param_1 + 0x18) = iVar2;
              iVar2 = Outline_WalkFlag3_ShiftOrErr14(param_1);
              if ((iVar2 == 0) && (iVar2 = Outline_AppendSpan16UnlessFlag9(), iVar2 == 0)) {
                Sort_16byte_by_pair_shl16();
                FT_Sweep_MergeCoverageRuns_Cb12d();
                piVar4 = piVar4 + -2;
              }
              else {
                iVar2 = (piVar4[1] - iVar1 >> 1) + iVar1;
                if (iVar2 == iVar1) {
                  return 1;
                }
                if (*(int *)(param_1 + 0x4c0) <= iVar1 - piVar4[1]) {
                  *(int *)(param_1 + 0x4c4) = *(int *)(param_1 + 0x4c4) + 1;
                }
                piVar4[2] = iVar1;
                piVar4[3] = iVar2;
                *piVar4 = iVar2;
                piVar4 = piVar4 + 2;
              }
            } while (&local_158 <= piVar4);
            local_10 = local_10 + 1;
            local_158 = local_c;
          } while (local_10 < local_8);
        }
        if ((8 < *(int *)(param_1 + 0x4c4)) && (0x10 < *(int *)(param_1 + 0x4c0))) {
          *(int *)(param_1 + 0x4c0) = *(int *)(param_1 + 0x4c0) / 2;
        }
      }
    }
  }
  return 0;
}


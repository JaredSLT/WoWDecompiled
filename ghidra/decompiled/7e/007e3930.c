
int __fastcall AF_LoadRenderOrFillSegments(int param_1,uint param_2,uint param_3,int param_4)

{
  short sVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  undefined4 *puVar6;
  uint uVar7;
  undefined4 *puVar8;
  undefined4 local_6c;
  int local_68;
  uint local_58;
  uint local_54;
  uint local_50;
  uint local_4c;
  undefined4 local_48;
  undefined4 local_44;
  undefined4 local_40;
  uint local_3c;
  uint local_38;
  undefined4 local_34;
  int local_30;
  uint local_2c;
  uint local_28;
  uint local_24;
  int local_20;
  int local_1c;
  int local_18;
  int local_14;
  int local_10;
  int local_c;
  byte local_6;
  byte local_5;
  
  local_30 = *(int *)(param_1 + 0xc);
  local_34 = *(undefined4 *)(*(int *)(local_30 + 0x58) + 0x10);
  local_40 = *(undefined4 *)(*(int *)(local_30 + 0x58) + 0x14);
  local_2c = *(uint *)(param_1 + 0x14);
  local_5 = (byte)(param_3 >> 0x11) & 1;
  iVar5 = *(int *)(param_1 + 0x18);
  iVar3 = *(int *)(local_30 + 0x54);
  local_6 = (byte)(param_3 >> 0x12) & 1;
  local_38 = param_2;
  local_14 = iVar3;
  local_c = iVar5;
  local_10 = FT_LoadGlyphIndexOrRender(param_3);
  if (local_10 == 0) {
    *(undefined4 *)(iVar3 + 0x38) = *(undefined4 *)(iVar3 + 0x28);
    *(undefined4 *)(iVar3 + 0x3c) = *(undefined4 *)(iVar3 + 0x34);
    if (*(int *)(iVar3 + 0x48) == 0x636f6d70) {
      local_30 = (int)*(short *)(iVar5 + 0x16);
      local_2c = *(uint *)(iVar3 + 0x80);
      iVar5 = Outline_GrowRecArray32();
      if (iVar5 != 0) {
        return iVar5;
      }
      puVar6 = *(undefined4 **)(iVar3 + 0x84);
      puVar8 = *(undefined4 **)(local_c + 0x4c);
      for (iVar5 = (local_2c & 0x7ffffff) << 3; iVar5 != 0; iVar5 = iVar5 + -1) {
        *puVar8 = *puVar6;
        puVar6 = puVar6 + 1;
        puVar8 = puVar8 + 1;
      }
      for (iVar5 = 0; iVar5 != 0; iVar5 = iVar5 + -1) {
        *(undefined1 *)puVar8 = *(undefined1 *)puVar6;
        puVar6 = (undefined4 *)((int)puVar6 + 1);
        puVar8 = (undefined4 *)((int)puVar8 + 1);
      }
      *(uint *)(local_c + 0x48) = local_2c;
      local_38 = 0;
      local_10 = 0;
      iVar3 = local_14;
      if (local_2c != 0) {
        local_1c = *(int *)(local_c + 0x28) << 5;
        local_10 = 0;
        do {
          iVar5 = local_c;
          local_48 = *(undefined4 *)(param_1 + 0x1c);
          local_44 = *(undefined4 *)(param_1 + 0x20);
          local_50 = *(int *)(param_1 + 0x24);
          local_4c = *(int *)(param_1 + 0x28);
          uVar4 = (uint)*(short *)(local_c + 0x16);
          local_24 = uVar4;
          iVar3 = AF_LoadRenderOrFillSegments(param_3,param_4 + 1);
          if (iVar3 != 0) {
            return iVar3;
          }
          local_18 = *(int *)(iVar5 + 0x2c) + local_1c;
          if ((*(byte *)(local_18 + 5) & 2) == 0) {
            *(undefined4 *)(param_1 + 0x1c) = local_48;
            *(undefined4 *)(param_1 + 0x20) = local_44;
            *(uint *)(param_1 + 0x24) = local_50;
            *(uint *)(param_1 + 0x28) = local_4c;
          }
          local_28 = (int)*(short *)(iVar5 + 0x16) - uVar4;
          local_10 = 0;
          if ((*(byte *)(local_18 + 4) & 200) != 0) {
            local_20 = *(int *)(iVar5 + 0x30) + uVar4 * 8;
            uVar7 = *(int *)(iVar5 + 0x18) + uVar4 * 8;
            local_3c = uVar7 + local_28 * 8;
            uVar4 = local_24;
            if (uVar7 < local_3c) {
              do {
                FT_Vector_Transform();
                FT_Vector_Transform();
                uVar7 = uVar7 + 8;
                local_20 = local_20 + 8;
                uVar4 = local_24;
              } while (uVar7 < local_3c);
            }
          }
          if ((*(byte *)(local_18 + 4) & 2) == 0) {
            uVar7 = local_30 + *(int *)(local_18 + 8);
            if ((uVar4 <= uVar7) || (local_28 <= *(uint *)(local_18 + 0xc))) {
              return 0x15;
            }
            uVar4 = *(int *)(*(int *)(iVar5 + 0x18) + 4 + uVar7 * 8) -
                    *(int *)(*(int *)(iVar5 + 0x18) +
                             (*(uint *)(local_18 + 0xc) + uVar4 + local_30) * 8 + 4);
          }
          else {
            iVar3 = Fixed16_MulFix();
            local_3c = iVar3 + 0x20U & 0xffffffc0;
            iVar3 = Fixed16_MulFix();
            uVar4 = iVar3 + 0x20U & 0xffffffc0;
          }
          puVar6 = (undefined4 *)(iVar5 + 0x14);
          puVar8 = &local_6c;
          for (iVar3 = 5; iVar3 != 0; iVar3 = iVar3 + -1) {
            *puVar8 = *puVar6;
            puVar6 = puVar6 + 1;
            puVar8 = puVar8 + 1;
          }
          local_68 = local_68 + local_24 * 8;
          local_6c._2_2_ = (undefined2)local_28;
          PointList_AddXY(uVar4);
          local_38 = local_38 + 1;
          local_1c = local_1c + 0x20;
          iVar3 = local_14;
        } while (local_38 < local_2c);
      }
    }
    else if (*(int *)(iVar3 + 0x48) == 0x6f75746c) {
      local_10 = Outline_GrowPointsAndContours((int)*(short *)(iVar3 + 0x6c));
      if (local_10 != 0) {
        return local_10;
      }
      puVar6 = *(undefined4 **)(iVar3 + 0x70);
      puVar8 = *(undefined4 **)(local_c + 0x50);
      for (iVar5 = ((int)*(short *)(iVar3 + 0x6e) & 0x1fffffffU) << 1; iVar5 != 0;
          iVar5 = iVar5 + -1) {
        *puVar8 = *puVar6;
        puVar6 = puVar6 + 1;
        puVar8 = puVar8 + 1;
      }
      for (iVar5 = 0; iVar5 != 0; iVar5 = iVar5 + -1) {
        *(undefined1 *)puVar8 = *(undefined1 *)puVar6;
        puVar6 = (undefined4 *)((int)puVar6 + 1);
        puVar8 = (undefined4 *)((int)puVar8 + 1);
      }
      sVar1 = *(short *)(local_14 + 0x6c);
      puVar6 = *(undefined4 **)(local_14 + 0x78);
      puVar8 = *(undefined4 **)(local_c + 0x40);
      for (uVar4 = ((int)sVar1 & 0x7fffffffU) >> 1; uVar4 != 0; uVar4 = uVar4 - 1) {
        *puVar8 = *puVar6;
        puVar6 = puVar6 + 1;
        puVar8 = puVar8 + 1;
      }
      for (iVar5 = ((int)sVar1 & 1U) << 1; iVar5 != 0; iVar5 = iVar5 + -1) {
        *(undefined1 *)puVar8 = *(undefined1 *)puVar6;
        puVar6 = (undefined4 *)((int)puVar6 + 1);
        puVar8 = (undefined4 *)((int)puVar8 + 1);
      }
      sVar1 = *(short *)(local_14 + 0x6e);
      puVar6 = *(undefined4 **)(local_14 + 0x74);
      puVar8 = *(undefined4 **)(local_c + 0x3c);
      for (uVar4 = (uint)(int)sVar1 >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {
        *puVar8 = *puVar6;
        puVar6 = puVar6 + 1;
        puVar8 = puVar8 + 1;
      }
      for (uVar4 = (int)sVar1 & 3; uVar4 != 0; uVar4 = uVar4 - 1) {
        *(undefined1 *)puVar8 = *(undefined1 *)puVar6;
        puVar6 = (undefined4 *)((int)puVar6 + 1);
        puVar8 = (undefined4 *)((int)puVar8 + 1);
      }
      *(undefined2 *)(local_c + 0x36) = *(undefined2 *)(local_14 + 0x6e);
      *(undefined2 *)(local_c + 0x34) = *(undefined2 *)(local_14 + 0x6c);
      *(undefined4 *)(param_1 + 0x1c) = 0;
      *(undefined4 *)(param_1 + 0x20) = 0;
      uVar2 = Fixed16_MulFix();
      uVar4 = local_2c;
      *(undefined4 *)(param_1 + 0x24) = uVar2;
      *(undefined4 *)(param_1 + 0x28) = 0;
      iVar3 = local_14;
      if (*(short *)(local_14 + 0x6e) != 0) {
        local_10 = AF_FillSegmentsFromOutlOr6();
        if (local_10 != 0) {
          return local_10;
        }
        Contour_BuildLinkAndSortGroups();
        if (local_5 == 0) {
          MulFix_PickNearestOfFiveSlots();
          Add90ToNonzeroStride30Field2c();
        }
        AF_StorePairThenSnapLinkedEdges(local_6);
        AF_WalkStrideCLinksThenInterp();
        CopyStride3cCoordsAndBitFlag();
        iVar3 = *(int *)(uVar4 + 0x3c);
        iVar5 = *(int *)(uVar4 + 0x38) * 0x30 + -0x30 + iVar3;
        *(uint *)(param_1 + 0x1c) =
             (*(int *)(iVar3 + 0x18) - *(int *)(iVar3 + 0x14)) + 0x20U & 0xffffffc0;
        *(uint *)(param_1 + 0x24) =
             (*(int *)(iVar5 + 0x18) - *(int *)(iVar5 + 0x14)) + 0x20 + *(int *)(param_1 + 0x24) &
             0xffffffc0;
        Outline_AddSpanThenReset();
        iVar3 = local_14;
      }
    }
    else {
      local_10 = 7;
    }
    if (param_4 == 0) {
      if (*(int *)(param_1 + 0x1c) != 0) {
        PointList_AddXY(0);
      }
      PointList_WriteMinMax();
      local_54 = local_54 & 0xffffffc0;
      local_58 = local_58 & 0xffffffc0;
      local_50 = local_50 + 0x3f & 0xffffffc0;
      local_4c = local_4c + 0x3f & 0xffffffc0;
      *(uint *)(iVar3 + 0x18) = local_50 - local_58;
      *(uint *)(iVar3 + 0x20) = local_58;
      *(uint *)(iVar3 + 0x24) = local_4c;
      *(uint *)(iVar3 + 0x1c) = local_4c - local_54;
      *(int *)(iVar3 + 0x28) = *(int *)(param_1 + 0x24) - *(int *)(param_1 + 0x1c);
      Outline_ZeroCountsAndCopy();
      local_10 = Outline_CopyGrownPointsThenAdvance();
      if (local_10 == 0) {
        puVar6 = (undefined4 *)(**(int **)(iVar3 + 0x94) + 0x14);
        puVar8 = (undefined4 *)(iVar3 + 0x6c);
        for (iVar5 = 5; iVar5 != 0; iVar5 = iVar5 + -1) {
          *puVar8 = *puVar6;
          puVar6 = puVar6 + 1;
          puVar8 = puVar8 + 1;
        }
        *(undefined4 *)(local_14 + 0x48) = 0x6f75746c;
      }
    }
  }
  return local_10;
}


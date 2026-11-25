
int __fastcall TTGlyph_LoadSimpleOrRecurse(int *param_1,uint param_2)

{
  short sVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  int iVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  undefined4 *puVar13;
  undefined4 *puVar14;
  int local_30;
  undefined4 local_c;
  undefined4 local_8;
  
  iVar6 = *param_1;
  iVar2 = param_1[3];
  if (*(uint *)(iVar6 + 0x10) <= param_2) {
    return 0x10;
  }
  param_1[5] = param_2;
  thunk_U16Pair_LoadByCount22(CONCAT31((uint3)((uint)param_1[4] >> 0x11),~(byte)((uint)param_1[4] >> 9)) &
               0xffffff01,(int)&local_8 + 2,(int)&local_c + 2);
  param_1[0xd] = (int)local_8._2_2_;
  param_1[0xe] = (uint)local_c._2_2_;
  iVar9 = *(int *)(*(int *)(iVar6 + 0x284) + param_2 * 4);
  if ((*(ushort *)(iVar6 + 0x280) - 1 <= param_2) ||
     (iVar5 = *(int *)(*(int *)(iVar6 + 0x284) + 4 + param_2 * 4) - iVar9, iVar5 == 0)) {
    param_1[9] = 0;
    param_1[0xb] = 0;
    param_1[10] = 0;
    param_1[0xc] = 0;
    param_1[0x10] = 0;
    param_1[0x12] = (uint)local_c._2_2_;
    if ((*(byte *)(param_1 + 4) & 1) == 0) {
      iVar6 = Fixed16_MulFix();
      param_1[0x12] = iVar6;
    }
    return 0;
  }
  local_c = (**(code **)(iVar6 + 0x1fc))(iVar9 + param_1[0x14],iVar5);
  if (local_c == 0) {
    local_c = (**(code **)(iVar6 + 0x200))();
    if (local_c == 0) {
      iVar9 = param_1[8];
      param_1[0x11] = 0;
      param_1[0x13] = 0;
      param_1[0x10] = param_1[9] - param_1[0xd];
      param_1[0x12] = param_1[0xe] + (param_1[9] - param_1[0xd]);
      if ((*(byte *)(param_1 + 4) & 1) == 0) {
        iVar5 = Fixed16_MulFix();
        param_1[0x10] = iVar5;
        iVar5 = Fixed16_MulFix();
        param_1[0x12] = iVar5;
      }
      if ((short)iVar9 < 0) {
        sVar1 = *(short *)(iVar2 + 0x16);
        iVar9 = param_1[2];
        local_c = (**(code **)(iVar6 + 0x208))();
        if (local_c == 0) {
          (**(code **)(iVar6 + 0x20c))();
          if ((param_1[4] & 0x400U) != 0) {
            Outline_AddSpanThenReset();
            *(undefined4 *)(iVar9 + 0x80) = *(undefined4 *)(iVar2 + 0x28);
            *(undefined4 *)(iVar9 + 0x48) = 0x636f6d70;
            *(undefined4 *)(iVar9 + 0x84) = *(undefined4 *)(iVar2 + 0x2c);
            return local_c;
          }
          iVar6 = *(int *)(iVar2 + 0x48);
          iVar9 = *(int *)(iVar2 + 0x28);
          Outline_AddSpanThenReset();
          local_30 = 0;
          if (iVar6 < 1) {
            return local_c;
          }
          local_8 = iVar9 << 5;
          do {
            iVar9 = param_1[0x10];
            uVar11 = (uint)*(short *)(iVar2 + 0x16);
            iVar5 = param_1[0x11];
            iVar3 = param_1[0x12];
            iVar4 = param_1[0x13];
            iVar7 = TTGlyph_LoadSimpleOrRecurse();
            if (iVar7 != 0) {
              return iVar7;
            }
            iVar7 = *(int *)(iVar2 + 0x2c) + local_8;
            if ((*(byte *)(iVar7 + 5) & 2) == 0) {
              param_1[0x10] = iVar9;
              param_1[0x11] = iVar5;
              param_1[0x12] = iVar3;
              param_1[0x13] = iVar4;
            }
            uVar8 = (int)*(short *)(iVar2 + 0x16) - uVar11;
            local_c = 0;
            if ((*(byte *)(iVar7 + 4) & 200) != 0) {
              uVar12 = *(int *)(iVar2 + 0x18) + uVar11 * 8;
              uVar10 = uVar12 + uVar8 * 8;
              for (; uVar12 < uVar10; uVar12 = uVar12 + 8) {
                FT_Vector_Transform();
                FT_Vector_Transform();
              }
            }
            if ((*(byte *)(iVar7 + 4) & 2) == 0) {
              uVar10 = *(int *)(iVar7 + 8) + (int)sVar1;
              if ((uVar11 <= uVar10) || (uVar8 <= *(uint *)(iVar7 + 0xc))) {
                return 0x15;
              }
              iVar9 = *(int *)(iVar2 + 0x18);
              iVar5 = *(uint *)(iVar7 + 0xc) + uVar11 + (int)sVar1;
              uVar11 = *(int *)(iVar9 + uVar10 * 8) - *(int *)(iVar9 + iVar5 * 8);
              uVar10 = *(int *)(iVar9 + 4 + uVar10 * 8) - *(int *)(iVar9 + iVar5 * 8 + 4);
            }
            else {
              uVar11 = *(uint *)(iVar7 + 8);
              uVar10 = *(uint *)(iVar7 + 0xc);
              if ((*(byte *)(param_1 + 4) & 1) == 0) {
                uVar11 = Fixed16_MulFix();
                uVar10 = Fixed16_MulFix();
                if ((*(byte *)(iVar7 + 4) & 4) != 0) {
                  uVar11 = uVar11 + 0x20 & 0xffffffc0;
                  uVar10 = uVar10 + 0x20 & 0xffffffc0;
                }
              }
            }
            TTGlyph_AddDeltaToPointPairs(uVar11,uVar10);
            puVar13 = (undefined4 *)param_1[0x20];
            puVar14 = (undefined4 *)param_1[0x1f];
            for (iVar9 = uVar8 * 2; iVar9 != 0; iVar9 = iVar9 + -1) {
              *puVar14 = *puVar13;
              puVar13 = puVar13 + 1;
              puVar14 = puVar14 + 1;
            }
            local_30 = local_30 + 1;
            local_8 = local_8 + 0x20;
          } while (local_30 < iVar6);
          return local_c;
        }
      }
      else {
        local_c = Outline_GrowPointsAndContours((int)(short)iVar9);
        if (((local_c == 0) && (local_c = (**(code **)(iVar6 + 0x204))(), local_c == 0)) &&
           (local_c = TTGlyph_ScalePhantomsMulFix(), local_c == 0)) {
          Outline_AddSpanThenReset();
        }
      }
    }
    (**(code **)(iVar6 + 0x20c))();
  }
  return local_c;
}


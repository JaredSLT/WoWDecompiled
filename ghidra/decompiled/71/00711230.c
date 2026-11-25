
void __fastcall M2Model_RebuildBatches(int param_1)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  uint uVar4;
  int iVar5;
  undefined4 uVar6;
  int *piVar7;
  int *piVar8;
  undefined4 *puVar9;
  uint uVar10;
  int iVar11;
  undefined4 *puVar12;
  undefined4 *puVar13;
  undefined4 *puVar14;
  uint uVar15;
  int local_24;
  int local_20;
  uint *local_1c;
  undefined4 *local_18;
  uint local_14;
  undefined4 *local_10;
  undefined4 *local_c;
  uint local_8;
  
  if (*(int *)(param_1 + 0x10) == 0) {
    iVar2 = SMem3_AllocThenZeroIfFlag8(0x50,s_E__build_buildWoW_Engine_Source__00873240,0x6fb,0);
    if (iVar2 == 0) {
      return;
    }
    puVar3 = (undefined4 *)M2Model_StoreDwordMinusOne();
    if (puVar3 == (undefined4 *)0x0) {
      return;
    }
    puVar3[1] = 0;
    *puVar3 = 2;
    puVar3[2] = *(undefined4 *)(*(int *)(param_1 + 0x2c) + 0xc);
    **(undefined4 **)(param_1 + 0x3c) = puVar3;
    *(undefined4 **)(param_1 + 0x3c) = puVar3 + 1;
    return;
  }
  M2Model_FreeBatches();
  *(undefined4 *)(param_1 + 0xb8) = 0;
  iVar2 = *(int *)(*(int *)(param_1 + 0x30) + 0x138);
  uVar15 = *(uint *)(*(int *)(*(int *)(param_1 + 0x30) + 4) + 4);
  uVar10 = uVar15 & 8;
  *(undefined4 *)(param_1 + 0x3f0) = 0;
  *(undefined4 *)(param_1 + 0x3f8) = 0;
  local_10 = (undefined4 *)0x0;
  local_c = (undefined4 *)0x0;
  local_14 = 0;
  local_8 = 0;
  if (*(int *)(iVar2 + 0x20) != 0) {
    local_18 = (undefined4 *)0x0;
    do {
      iVar11 = *(int *)(iVar2 + 0x24) + (int)local_18;
      uVar4 = (uint)*(ushort *)(iVar11 + 4);
      if (*(int *)(*(int *)(param_1 + 0x98) + uVar4 * 4) != 0) {
        local_14 = local_14 + 1;
        iVar1 = *(int *)(iVar2 + 0x1c);
        if ((local_10 == (undefined4 *)0x0) || (iVar5 = M2Model_MatchTexBatch(local_10,local_c), iVar5 == 0))
        {
          *(int *)(param_1 + 0x3f0) = *(int *)(param_1 + 0x3f0) + 1;
          *(int *)(param_1 + 0x3f8) = *(int *)(param_1 + 0x3f8) + 1;
          local_10 = (undefined4 *)iVar11;
          local_c = (undefined4 *)(uVar4 * 0x20 + iVar1);
        }
      }
      local_8 = local_8 + 1;
      local_18 = (undefined4 *)((int)local_18 + 0x18);
    } while (local_8 < *(uint *)(iVar2 + 0x20));
  }
  if (local_14 <= *(uint *)(param_1 + 0x3f0)) {
    return;
  }
  uVar6 = SMem3_AllocThenZeroIfFlag8(*(uint *)(param_1 + 0x3f0) * 0x18,s_E__build_buildWoW_Engine_Source__00873240
                       ,0x737,0);
  *(undefined4 *)(param_1 + 0x3ec) = uVar6;
  iVar11 = *(int *)(param_1 + 0x3f8);
  piVar7 = (int *)SMem3_AllocThenZeroIfFlag8(iVar11 * 0x20 + 4,s_E__build_buildWoW_Engine_Source__00873240,0x738,0
                              );
  if (piVar7 == (int *)0x0) {
    piVar8 = (int *)0x0;
  }
  else {
    *piVar7 = iVar11;
    piVar8 = piVar7 + 1;
    if (-1 < iVar11 + -1) {
      do {
        piVar7[6] = 0;
        piVar7[7] = 0;
        piVar7[8] = 0;
        iVar11 = iVar11 + -1;
        piVar7 = piVar7 + 8;
      } while (iVar11 != 0);
    }
  }
  *(int **)(param_1 + 0x3f4) = piVar8;
  iVar11 = *(int *)(param_1 + 0x3f8);
  piVar7 = (int *)SMem3_AllocThenZeroIfFlag8(iVar11 * 8 + 4,s_E__build_buildWoW_Engine_Source__00873240,0x739,0);
  if (piVar7 == (int *)0x0) {
    piVar7 = (int *)0x0;
  }
  else {
    *piVar7 = iVar11;
    piVar7 = piVar7 + 1;
    piVar8 = piVar7;
    if (-1 < iVar11 + -1) {
      do {
        *piVar8 = 0;
        piVar8[1] = 0;
        iVar11 = iVar11 + -1;
        piVar8 = piVar8 + 2;
      } while (iVar11 != 0);
    }
  }
  *(int **)(param_1 + 0x3fc) = piVar7;
  if (((*(int *)(param_1 + 0x3ec) != 0) && (*(int *)(param_1 + 0x3f4) != 0)) &&
     (piVar7 != (int *)0x0)) {
    *(undefined4 *)(param_1 + 0x3f0) = 0;
    *(undefined4 *)(param_1 + 0x3f8) = 0;
    puVar3 = (undefined4 *)0x0;
    local_10 = (undefined4 *)0x0;
    local_c = (undefined4 *)0x0;
    local_18 = (undefined4 *)0x0;
    local_1c = (uint *)0x0;
    local_14 = 0;
    local_8 = 0;
    if (*(int *)(iVar2 + 0x20) != 0) {
      local_20 = 0;
      do {
        puVar12 = (undefined4 *)(*(int *)(iVar2 + 0x24) + local_20);
        if (*(int *)(*(int *)(param_1 + 0x98) + (uint)*(ushort *)(puVar12 + 1) * 4) != 0) {
          puVar9 = (undefined4 *)((uint)*(ushort *)(puVar12 + 1) * 0x20 + *(int *)(iVar2 + 0x1c));
          if ((puVar3 == (undefined4 *)0x0) || (iVar11 = M2Model_MatchTexBatch(puVar3,local_c), iVar11 == 0))
          {
            puVar3 = (undefined4 *)(*(int *)(param_1 + 0x3ec) + *(int *)(param_1 + 0x3f0) * 0x18);
            local_18 = (undefined4 *)(*(int *)(param_1 + 0x3f8) * 0x20 + *(int *)(param_1 + 0x3f4));
            local_1c = (uint *)(*(int *)(param_1 + 0x3fc) + *(int *)(param_1 + 0x3f8) * 8);
            puVar13 = puVar12;
            puVar14 = puVar3;
            for (iVar11 = 6; iVar11 != 0; iVar11 = iVar11 + -1) {
              *puVar14 = *puVar13;
              puVar13 = puVar13 + 1;
              puVar14 = puVar14 + 1;
            }
            *(undefined2 *)(puVar3 + 1) = *(undefined2 *)(param_1 + 0x3f8);
            puVar3 = puVar9;
            puVar13 = local_18;
            for (iVar11 = 8; iVar11 != 0; iVar11 = iVar11 + -1) {
              *puVar13 = *puVar3;
              puVar3 = puVar3 + 1;
              puVar13 = puVar13 + 1;
            }
            uVar6 = *(undefined4 *)(param_1 + 0x3f8);
            *(undefined2 *)(local_18 + 2) = (undefined2)local_14;
            *local_18 = uVar6;
            if (uVar10 == 0) {
              *(undefined2 *)(local_18 + 1) = 0;
            }
            local_1c[1] = local_8;
            *local_1c = local_8;
            *(int *)(param_1 + 0x3f0) = *(int *)(param_1 + 0x3f0) + 1;
            *(int *)(param_1 + 0x3f8) = *(int *)(param_1 + 0x3f8) + 1;
            local_10 = puVar12;
            local_c = puVar9;
          }
          else {
            if (uVar10 == 0) {
              *(short *)((int)local_18 + 6) =
                   *(short *)((int)local_18 + 6) + *(short *)((int)puVar9 + 6);
            }
            else {
              if (*(ushort *)(puVar9 + 1) < *(ushort *)(local_18 + 1)) {
                *(short *)((int)local_18 + 6) =
                     *(short *)((int)local_18 + 6) +
                     (*(ushort *)(local_18 + 1) - *(ushort *)(puVar9 + 1));
                *(undefined2 *)(local_18 + 1) = *(undefined2 *)(puVar9 + 1);
              }
              if ((uint)*(ushort *)((int)local_18 + 6) + (uint)*(ushort *)(local_18 + 1) <
                  (uint)*(ushort *)((int)puVar9 + 6) + (uint)*(ushort *)(puVar9 + 1)) {
                *(ushort *)((int)local_18 + 6) =
                     (*(ushort *)((int)puVar9 + 6) - *(short *)(local_18 + 1)) +
                     *(short *)(puVar9 + 1);
              }
            }
            *(short *)((int)local_18 + 10) =
                 *(short *)((int)local_18 + 10) + *(short *)((int)puVar9 + 10);
            if (*(ushort *)(local_18 + 3) < *(ushort *)(puVar9 + 3)) {
              *(ushort *)(local_18 + 3) = *(ushort *)(puVar9 + 3);
            }
            if (*(ushort *)(local_18 + 4) < *(ushort *)(puVar9 + 4)) {
              *(ushort *)(local_18 + 4) = *(ushort *)(puVar9 + 4);
            }
            local_1c[1] = local_8;
          }
          local_14 = local_14 + *(ushort *)((int)puVar9 + 10);
          puVar3 = local_10;
        }
        local_8 = local_8 + 1;
        local_20 = local_20 + 0x18;
      } while (local_8 < *(uint *)(iVar2 + 0x20));
    }
    if (uVar10 != 0) {
      iVar2 = SMem3_AllocThenZeroIfFlag8(*(int *)(param_1 + 0x3f0) << 2,
                           s_E__build_buildWoW_Engine_Source__00873240,0x799,0);
      *(int *)(param_1 + 0x408) = iVar2;
      if (iVar2 == 0) goto LAB_00711764;
      uVar10 = 0;
      if (*(int *)(param_1 + 0x3f0) != 0) {
        local_24 = 0;
        do {
          iVar2 = *(int *)(param_1 + 0x3ec) + local_24;
          uVar6 = M2Batch_EffectIndex(iVar2,(uint)*(ushort *)(iVar2 + 4) * 0x20 + *(int *)(param_1 + 0x3f4)
                              );
          *(undefined4 *)(*(int *)(param_1 + 0x408) + uVar10 * 4) = uVar6;
          uVar10 = uVar10 + 1;
          local_24 = local_24 + 0x18;
        } while (uVar10 < *(uint *)(param_1 + 0x3f0));
      }
    }
    if ((uVar15 & 0x10) != 0) {
      iVar2 = SMem3_AllocThenZeroIfFlag8(*(int *)(param_1 + 0x3f0) << 2,
                           s_E__build_buildWoW_Engine_Source__00873240,0x7ae,0);
      *(int *)(param_1 + 0x40c) = iVar2;
      if (iVar2 == 0) goto LAB_00711764;
      uVar15 = 0;
      if (*(int *)(param_1 + 0x3f0) != 0) {
        local_24 = 0;
        do {
          uVar6 = M2Batch_BlendIndex(*(int *)(param_1 + 0x3ec) + local_24);
          *(undefined4 *)(*(int *)(param_1 + 0x40c) + uVar15 * 4) = uVar6;
          uVar15 = uVar15 + 1;
          local_24 = local_24 + 0x18;
        } while (uVar15 < *(uint *)(param_1 + 0x3f0));
      }
    }
    uVar6 = thunk_CGxDevice_CreatePool(local_14 * 2,0,s_CM2Model_idx_008732d0);
    *(undefined4 *)(param_1 + 0x400) = uVar6;
    iVar2 = thunk_CGxDevice_CreateBuf(local_14,0);
    *(int *)(param_1 + 0x404) = iVar2;
    if ((*(int *)(param_1 + 0x400) != 0) && (iVar2 != 0)) {
      return;
    }
  }
LAB_00711764:
  M2Model_FreeBatches();
  return;
}



/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* re-draw.md: introduced as the function */

void __thiscall CM2Batch2_InstancedPoolFill(int param_1,int param_2,int param_3)

{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  int iVar5;
  undefined4 *puVar6;
  int iVar7;
  float *pfVar8;
  undefined4 *puVar9;
  uint uVar10;
  bool bVar11;
  uint local_20;
  int *local_1c;
  int *local_18;
  int local_10;
  uint local_c;
  uint local_8;
  
  iVar7 = *(int *)(param_1 + 0x3300);
  iVar5 = *(int *)(iVar7 + 0x2c);
  *(int *)(param_1 + 0x3338) = iVar5;
  *(undefined4 *)(param_1 + 0x3340) = *(undefined4 *)(iVar7 + 0x30);
  *(uint *)(param_1 + 0x3348) =
       *(int *)(*(int *)(param_1 + 0x48) + 0x88) + (uint)*(ushort *)(iVar5 + 10) * 4;
  *(uint *)(param_1 + 0x32f0) = *(uint *)(*(int *)(param_1 + 0x44) + 4) & 8;
  if (((*(byte *)(*(int *)(param_1 + 0x44) + 4) & 0x10) == 0) || (*(int *)(iVar7 + 0x3c) == -1)) {
    uVar3 = 0;
  }
  else {
    uVar3 = 1;
  }
  *(undefined4 *)(param_1 + 0x32f8) = uVar3;
  CM2_RecordTexOrWriteCombos();
  CM2_SetFlags3328_AndFog3330();
  EGx_BindMaterialIfChanged();
  uVar1 = *(uint *)(*(int *)(param_1 + 0x3300) + 0x20);
  uVar4 = GxOwner_Raise15cAlignedThenRelease(uVar1);
  if (uVar1 < uVar4) {
    uVar4 = uVar1;
  }
  if (((*(int *)(param_1 + 0x32f0) == 0) ||
      (*(int *)(param_1 + 0x3308) != *(int *)(param_1 + 0x330c))) ||
     (*(int *)(*(int *)(param_1 + 0x3300) + 0x38) != *(int *)(*(int *)(param_1 + 0x3304) + 0x38))) {
    thunk_EGxRenderState_RecordPtrCallIfNeg();
  }
  if (*(int *)(param_1 + 0x32f8) == 0) {
    thunk_EGxRenderState_RecordPtrCallIfNeg();
  }
  else {
    if ((*(int *)(param_1 + 0x3308) != *(int *)(param_1 + 0x330c)) ||
       (*(int *)(*(int *)(param_1 + 0x3300) + 0x3c) != *(int *)(*(int *)(param_1 + 0x3304) + 0x3c)))
    {
      thunk_EGxRenderState_RecordPtrCallIfNeg();
    }
    uVar10 = *(uint *)(param_1 + 0x32e8);
    if (uVar10 < *(uint *)(param_1 + 0x32ec)) {
      CGxDevice_CallVfuncE4IfArg3(uVar10 * 0x10 + 0x3248 + param_1,*(uint *)(param_1 + 0x32ec) - uVar10);
      *(undefined4 *)(param_1 + 0x32e8) = 0xffffffff;
      *(undefined4 *)(param_1 + 0x32ec) = 0;
    }
  }
  CM2Shared_FillIdx();
  if (*(int *)(param_1 + 0x32f0) != 0) {
    CM2Shared_FillVtx();
  }
  local_c = 0;
  local_8 = uVar4;
  if (uVar1 != 0) {
    do {
      if (uVar1 < local_c + uVar4) {
        uVar4 = uVar1 - local_c;
        local_8 = uVar4;
      }
      if (*(int *)(param_1 + 0x32f0) == 0) {
        thunk_GxPoolSlot_ResizeStoreDims(*(ushort *)(*(int *)(param_1 + 0x3340) + 6) * uVar4);
        iVar7 = CGxDevice_CallVfuncA8();
        if (iVar7 == 0) {
          return;
        }
        bVar11 = *(short *)(*(int *)(param_1 + 0x3340) + 0xc) != 1;
        if (uVar4 != 0) {
          local_1c = (int *)(param_3 + local_c * 4);
          local_20 = uVar4;
          do {
            iVar5 = *(int *)(*local_1c * 0x40 + 4 + param_2);
            (*DAT_00cf04c8)(iVar7);
            iVar7 = iVar7 + (uint)*(ushort *)(*(int *)(param_1 + 0x3340) + 6) * 0x20;
            if (!bVar11) {
              pfVar8 = (float *)((uint)*(ushort *)
                                        (*(int *)(*(int *)(param_1 + 0x48) + 0x90) +
                                        (uint)*(ushort *)(*(int *)(param_1 + 0x3340) + 0xe) * 2) *
                                 0x40 + *(int *)(iVar5 + 0x94));
              bVar11 = true;
              if (ABS((pfVar8[2] * pfVar8[2] + pfVar8[1] * pfVar8[1] + *pfVar8 * *pfVar8) -
                      _DAT_007ff9d8) <= _DAT_00801360) {
                bVar11 = false;
              }
            }
            local_1c = local_1c + 1;
            local_20 = local_20 - 1;
          } while (local_20 != 0);
        }
        CGxDevice_VtableAcThenSetByte1c();
        CGxDevice_LoadDeclRow10();
        EGxRenderState_RecordDwordSlot8OrErr57();
      }
      else {
        local_10 = 0;
        if (uVar4 != 0) {
          iVar5 = *(int *)(param_1 + 0x3340);
          uVar10 = (uint)*(ushort *)(iVar5 + 0xc);
          local_18 = (int *)(param_3 + local_c * 4);
          iVar7 = 0;
          local_1c = (int *)uVar4;
          do {
            iVar2 = *(int *)(*local_18 * 0x40 + 4 + param_2);
            uVar4 = 0;
            if (uVar10 != 0) {
              puVar9 = (undefined4 *)(iVar7 * 0x30 + 0x250 + param_1);
              do {
                puVar6 = (undefined4 *)
                         ((uint)*(ushort *)
                                 (*(int *)(*(int *)(param_1 + 0x48) + 0x90) +
                                 (*(ushort *)(iVar5 + 0xe) + uVar4) * 2) * 0x40 +
                         *(int *)(iVar2 + 0x94));
                puVar9[-4] = *puVar6;
                *puVar9 = puVar6[1];
                puVar9[4] = puVar6[2];
                puVar9[-3] = puVar6[4];
                puVar9[1] = puVar6[5];
                puVar9[5] = puVar6[6];
                puVar9[-2] = puVar6[8];
                puVar9[2] = puVar6[9];
                puVar9[6] = puVar6[10];
                puVar9[-1] = puVar6[0xc];
                puVar9[3] = puVar6[0xd];
                puVar9[7] = puVar6[0xe];
                iVar7 = local_10 + 1;
                iVar5 = *(int *)(param_1 + 0x3340);
                uVar10 = (uint)*(ushort *)(iVar5 + 0xc);
                puVar9 = puVar9 + 0xc;
                uVar4 = uVar4 + 1;
                local_10 = iVar7;
              } while (uVar4 < uVar10);
            }
            local_18 = local_18 + 1;
            local_1c = (int *)((int)local_1c - 1);
            uVar4 = local_8;
          } while (local_1c != (int *)0x0);
        }
        if (0x1f < *(uint *)(param_1 + 0x3240)) {
          *(undefined4 *)(param_1 + 0x3240) = 0x1f;
        }
        uVar10 = *(ushort *)(*(int *)(param_1 + 0x3340) + 0xc) * uVar4 * 3 + 0x1f;
        if (*(uint *)(param_1 + 0x3244) < uVar10) {
          *(uint *)(param_1 + 0x3244) = uVar10;
        }
        uVar10 = *(uint *)(param_1 + 0x3240);
        if (uVar10 < *(uint *)(param_1 + 0x3244)) {
          CGxDevice_CallVfuncE4IfArg3((uVar10 + 5) * 0x10 + param_1,*(uint *)(param_1 + 0x3244) - uVar10);
          *(undefined4 *)(param_1 + 0x3240) = 0xffffffff;
          *(undefined4 *)(param_1 + 0x3244) = 0;
        }
      }
      thunk_CEffect_FillCch65_Forward3();
      local_c = local_c + uVar4;
    } while (local_c < uVar1);
  }
  return;
}


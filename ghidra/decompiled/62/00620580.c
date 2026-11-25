
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall CEffect_UpdateTick(int *param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int *piVar5;
  undefined4 *puVar6;
  float *pfVar7;
  undefined4 uVar8;
  undefined4 *puVar9;
  undefined1 local_108 [64];
  undefined1 local_c8 [48];
  float local_98;
  float local_94;
  float local_90;
  undefined1 local_88 [48];
  float local_58;
  float local_54;
  float local_50;
  undefined1 local_48 [12];
  undefined1 local_3c [12];
  undefined4 local_30 [3];
  undefined1 local_24 [12];
  int *local_18;
  int local_14;
  int local_10;
  int local_c;
  int local_8;
  
  if ((param_1[0xb] & 0x900U) == 0) {
    CEffect_AttachModel();
  }
  iVar3 = thunk_ServerLink_TruncTickOrTsc();
  local_8 = iVar3;
  if (((((param_1[0xb] & 0x4000U) != 0) &&
       (piVar4 = (int *)TheTypedLookup(param_1[2],param_1[3],0x2ef), local_18 = piVar4,
       piVar4 != (int *)0x0)) && (param_1[0x20] != 0)) && (*param_1 != 0)) {
    piVar1 = param_1 + 0x12;
    local_14 = *piVar1;
    local_10 = param_1[0x13];
    local_c = param_1[0x14];
    piVar5 = (int *)(**(code **)(*piVar4 + 0x14))(local_3c);
    *piVar1 = *piVar5;
    param_1[0x13] = piVar5[1];
    param_1[0x14] = piVar5[2];
    CEffect_BuildFacingMatrix(local_c8,piVar4);
    M2Model_CopyMatrixAtBc(local_88);
    if ((local_98 - local_58) * (local_98 - local_58) +
        (local_94 - local_54) * (local_94 - local_54) +
        (local_90 - local_50) * (local_90 - local_50) <= _DAT_00801360) {
      *piVar1 = local_14;
      param_1[0x13] = local_10;
      param_1[0x14] = local_c;
      iVar3 = local_8;
    }
    else {
      local_30[0] = 0;
      local_30[1] = 0;
      local_30[2] = 0;
      SegmentCount_Splat3(0);
      iVar3 = CM2Model_RequireLoadedChildren(0,0);
      if (iVar3 != 0) {
        puVar6 = (undefined4 *)M2Model_CopyBoundBox(local_48);
        puVar9 = local_30;
        for (iVar3 = 6; piVar4 = local_18, iVar3 != 0; iVar3 = iVar3 + -1) {
          *puVar9 = *puVar6;
          puVar6 = puVar6 + 1;
          puVar9 = puVar9 + 1;
        }
      }
      pfVar7 = (float *)Vec3_StoreSum(local_24);
      C3Vector_StoreXYZ(*pfVar7 * _DAT_007ffa24,pfVar7[1] * _DAT_007ffa24,pfVar7[2] * _DAT_007ffa24);
      uVar8 = CEffect_BuildFacingMatrix(local_108,piVar4);
      M2Model_StoreMatrixAtBc(uVar8);
      uVar8 = 1;
      piVar4 = &local_14;
      puVar6 = local_30;
      M2Model_CopyMatrixAtBc(local_108);
      Entity_ApplyMat3PosToQuatAabb(puVar6,piVar4,uVar8);
      iVar3 = local_8;
    }
  }
  if ((((param_1[0xb] & 4U) == 0) || (iVar2 = param_1[0x16], iVar2 == 0)) ||
     (iVar3 == iVar2 || iVar3 - iVar2 < 0)) {
    iVar2 = param_1[0x17];
    if ((iVar2 == 0) || (iVar3 == iVar2 || iVar3 - iVar2 < 0)) {
      if (((param_1[0xb] & 0x20U) == 0) &&
         ((iVar2 = param_1[0x16], iVar2 != 0 && (iVar3 != iVar2 && -1 < iVar3 - iVar2)))) {
        CEffect_Finish();
      }
    }
    else {
      iVar3 = TheTypedLookup(param_1[2],param_1[3],0x321);
      if (iVar3 != 0) {
        *(undefined4 *)(iVar3 + 0x94) = 0x3f800000;
        *(undefined4 *)(iVar3 + 0xa0) = 0;
        CEffect_Finish();
        return;
      }
    }
  }
  else {
    iVar3 = TheTypedLookup(param_1[2],param_1[3],0x30c);
    if (iVar3 != 0) {
      if ((float)param_1[0x18] != DAT_007ffd74) {
        Opcode(0xffffffff,param_1[0x18]);
      }
      if (*(int *)(iVar3 + 0xd8) != 0) {
        if (((float)param_1[0x19] != DAT_007ffd74) && (iVar3 = M2Model_HasKeyBone(4), iVar3 != 0)) {
          Opcode(4,param_1[0x19]);
        }
        if ((float)param_1[0x1a] != DAT_007ffd74) {
          Opcode(0xffffffff,param_1[0x1a]);
        }
      }
      Unit_C_SelectAnimThenPlayOrCamera(0xffffffff);
      CEffect_Finish();
      return;
    }
  }
  return;
}


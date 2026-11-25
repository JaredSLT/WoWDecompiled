
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall Unit_C_PlayFootstep(int *param_1,float *param_2,int param_3)

{
  int iVar1;
  uint uVar2;
  float10 fVar3;
  undefined8 uVar4;
  float fVar5;
  float fVar6;
  undefined4 uVar7;
  float fVar8;
  undefined4 uVar9;
  undefined4 *puVar10;
  undefined4 uVar11;
  code *pcVar12;
  undefined4 uVar13;
  float *pfVar14;
  undefined4 local_54;
  undefined4 local_50;
  undefined4 local_4c;
  undefined4 local_48;
  undefined4 local_44;
  undefined4 local_40;
  float local_34;
  float local_30;
  float local_2c;
  undefined1 local_24 [4];
  float local_20;
  int local_1c;
  undefined4 local_18;
  float local_14;
  
  if ((((param_1[0x27a] & 0x40000000U) == 0) && ((*(byte *)(param_1[0x44] + 0x213) & 2) == 0)) &&
     (((*(uint *)(param_1[2] + 8) >> 4 & 1) == 0 || ((*(uint *)(param_1[0x39a] + 8) >> 4 & 1) == 0))
     )) {
    iVar1 = WorldFrame_GetCamera();
    fVar5 = *param_2 - *(float *)(iVar1 + 8);
    fVar8 = param_2[1] - *(float *)(iVar1 + 0xc);
    fVar6 = param_2[2] - *(float *)(iVar1 + 0x10);
    local_14 = fVar5 * fVar5 + fVar8 * fVar8 + fVar6 * fVar6;
    if (local_14 <= _DAT_0080c5b4) {
      if ((DAT_00c7b2a4 & 0x400) != 0) {
        local_44 = 0;
        local_40 = 0;
        Unit_WriteMountScaledExtents(&local_1c,&local_44);
        local_30 = *(float *)param_1[2];
        local_2c = (float)((int *)param_1[2])[1];
        local_18 = 0;
        uVar4 = TheActivePlayerGetter();
        if ((local_30 != (float)(int)uVar4) ||
           (uVar11 = 1, local_2c != (float)(int)((ulonglong)uVar4 >> 0x20))) {
          uVar11 = local_18;
        }
        iVar1 = param_1[0x318];
        uVar2 = (uint)(param_3 == 0);
        fVar3 = (float10)(**(code **)(*param_1 + 0x18))(uVar2,iVar1,uVar11);
        thunk_FootstepSpray_BuildMesh(param_2,(float)fVar3,uVar2,iVar1,uVar11);
      }
      iVar1 = *(int *)(param_1[0x2cf] + 0x2c);
      if (iVar1 != 0) {
        pfVar14 = param_2;
        WorldFrame_GetCamera(iVar1,param_2);
        CameraShake_PushIndexedRow(iVar1,pfVar14);
      }
      if ((((local_14 <= _DAT_0080c5b0) && ((*(byte *)(param_1[0x46] + 0x40) & 2) == 0)) &&
          ((*(byte *)(param_1[0x2cf] + 4) & 1) == 0)) && (*(int *)(DAT_00c4d948 + 0x28) != 0)) {
        local_54 = 0;
        local_50 = 0;
        local_4c = 0;
        iVar1 = Liquid_CopySurfaceIfBit20(&local_20,&local_54,local_24);
        if (iVar1 == 0) {
          iVar1 = param_1[0x318];
          if (((-1 < iVar1) && (iVar1 <= DAT_00c0d688)) &&
             (local_14 = *(float *)(DAT_00c0d684 + iVar1 * 4), local_14 != 0.0)) {
            iVar1 = MagicClient_NotAboveTwiceWalk();
            if (iVar1 == 0) {
              iVar1 = *(int *)((int)local_14 + 8);
            }
            else {
              iVar1 = *(int *)((int)local_14 + 0xc);
            }
            if (((-1 < iVar1) && (iVar1 <= DAT_00c0d764)) &&
               (local_1c = *(int *)(DAT_00c0d760 + iVar1 * 4), local_1c != 0)) {
              iVar1 = SMem3_AllocThenZeroIfFlag8(0x90,s_E__build_buildWoW_WoW_Source_Obj_00860c0c,0x8df,0);
              if (iVar1 == 0) {
                local_14 = 0.0;
              }
              else {
                local_14 = (float)CEffect_ClearToDefaults();
              }
              local_48 = *(undefined4 *)param_1[2];
              pcVar12 = CEffect_FinishVisualKind5;
              local_44 = ((undefined4 *)param_1[2])[1];
              uVar13 = 0;
              puVar10 = &local_48;
              uVar9 = 0;
              uVar7 = 0;
              iVar1 = local_1c;
              uVar11 = thunk_ServerLink_TruncTickOrTsc(0,0,local_1c,puVar10,0,CEffect_FinishVisualKind5);
              CEffect_AddRecordAtPos(*param_2,param_2[1],param_2[2],uVar11,uVar7,uVar9,iVar1,puVar10,uVar13,
                           pcVar12);
              CEffect_DecRefAt84();
              return;
            }
          }
        }
        else {
          Liquid_CopyFlagBits67(&local_1c);
          if (local_1c != 0) {
            iVar1 = (**(code **)(*param_1 + 0x14))(&local_48);
            local_20 = local_20 - *(float *)(iVar1 + 8);
            if (local_20 < (float)param_1[0x297] * _DAT_007ffa24) {
              local_34 = *param_2;
              local_30 = param_2[1];
              local_2c = param_2[2] + local_20;
              iVar1 = SMem3_AllocThenZeroIfFlag8(0x90,s_E__build_buildWoW_WoW_Source_Obj_00860c0c,0x8d1,0);
              if (iVar1 != 0) {
                CEffect_ClearToDefaults();
              }
              local_48 = *(undefined4 *)param_1[2];
              local_44 = ((undefined4 *)param_1[2])[1];
              pcVar12 = CEffect_FinishVisualKind5;
              uVar11 = 0;
              puVar10 = &local_48;
              fVar5 = local_34;
              fVar6 = local_30;
              fVar8 = local_2c;
              iVar1 = MagicClient_NotAboveTwiceWalk(local_34,local_30,local_2c,puVar10,0,CEffect_FinishVisualKind5);
              CEffect_AddSlotAtPos(iVar1 == 0,fVar5,fVar6,fVar8,puVar10,uVar11,pcVar12);
              CEffect_DecRefAt84();
              return;
            }
          }
        }
      }
    }
  }
  return;
}


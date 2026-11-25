
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall SpellVisual_AverageTraceIntoA8(int *param_1,int *param_2)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  char cVar5;
  int iVar6;
  float *pfVar7;
  uint uVar8;
  float10 fVar9;
  float local_50;
  float local_4c;
  float local_48;
  float local_3c;
  undefined1 local_38 [24];
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  float fStack_c;
  float local_8;
  
  if (param_1[0xa6] == 0) {
    iVar6 = param_1[0x37];
    if (iVar6 == 0) {
      iVar6 = param_1[0x36];
    }
    if ((iVar6 != 0) && (iVar6 = CM2Model_RequireLoadedChildren(0,0), iVar6 != 0)) {
      if ((DAT_00c4bfd0 & 1) == 0) {
        DAT_00c4bfd0 = DAT_00c4bfd0 | 1;
        CameraClip_Trace_ZeroVec4();
        CameraClip_ZeroSharedVec4();
        _DAT_00c4bfb0 = 0x100;
        _DAT_00c4bfc0 = 0x100;
        Crt_AtexitMapOnexitResult(NTempest_CFacet_FreeBlocks);
      }
      if (((*(byte *)(param_1[0x44] + 0x74) & 1) != 0) && ((char)param_1[0xab] == '\0')) {
        (**(code **)(*param_1 + 0x14))(&local_14);
        C3Vector_StoreXYZ(local_14,local_10,fStack_c + _DAT_007ffa24);
        C3Vector_StoreXYZ(local_14,local_10,fStack_c - _DAT_00801624);
        local_20 = 0;
        local_1c = 0;
        local_18 = 0;
        local_8 = 1.0;
        cVar5 = thunk_WorldPick_MapObjOrAdtLerpPoint(0,&local_20,&local_8,0x100111);
        if (cVar5 != '\0') {
          iVar6 = param_1[0x44];
          *(undefined4 *)(iVar6 + 0xc) = local_20;
          *(undefined4 *)(iVar6 + 0x10) = local_1c;
          *(undefined4 *)(iVar6 + 0x14) = local_18;
        }
      }
      M2Model_CopyBoundBox(&local_50);
      fVar9 = (float10)(**(code **)(*param_1 + 0x1c))();
      local_8 = (float)fVar9;
      fStack_c = (local_3c - local_48) * local_8;
      local_50 = local_50 * local_8;
      local_4c = local_4c * local_8;
      local_48 = local_48 * local_8;
      CameraClip_ScaleVec3(local_8);
      pfVar7 = (float *)(**(code **)(*param_1 + 0x14))(local_38);
      local_50 = local_50 + *pfVar7;
      local_4c = local_4c + pfVar7[1];
      local_48 = local_48 + pfVar7[2];
      Movement_AddVec3InPlace(pfVar7);
      local_48 = local_48 - fStack_c * _DAT_007ffa24;
      cVar5 = CollideQuery_ResetOrCopyBit4000Hits(0x100111,0);
      if (((cVar5 != '\0') && (DAT_00c4bfa8 != 0)) && (uVar8 = 0, DAT_00c4bfa8 != 0)) {
        pfVar7 = (float *)(DAT_00c4bfac + 8);
        iVar6 = DAT_00c4bfa8;
        fVar1 = DAT_007ffd74;
        fVar2 = DAT_007ffd74;
        fVar3 = DAT_007ffd74;
        do {
          if (*pfVar7 < DAT_007ffd74 == (*pfVar7 == DAT_007ffd74)) {
            uVar8 = uVar8 + 1;
            fVar1 = fVar1 + pfVar7[-2];
            fVar2 = fVar2 + pfVar7[-1];
            fVar3 = fVar3 + *pfVar7;
          }
          pfVar7 = pfVar7 + 0xd;
          iVar6 = iVar6 + -1;
        } while (iVar6 != 0);
        if (uVar8 != 0) {
          fVar4 = _DAT_007ff9d8 / (float)uVar8;
          param_1[0xa8] = (int)(fVar4 * fVar1);
          param_1[0xa9] = (int)(fVar4 * fVar2);
          param_1[0xaa] = (int)(fVar4 * fVar3);
        }
      }
      param_1[0xa6] = 1;
    }
  }
  *param_2 = param_1[0xa8];
  param_2[1] = param_1[0xa9];
  param_2[2] = param_1[0xaa];
  return;
}


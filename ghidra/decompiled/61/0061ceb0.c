
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __thiscall CMissile_BeginFlight(int *param_1,float *param_2)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  float fVar5;
  byte local_50 [4];
  uint local_4c;
  undefined4 local_44;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  int local_1c;
  undefined4 local_14;
  uint local_10;
  int iStack_c;
  float local_8;
  
  CMissile_ApplyMissReasonFlags();
  param_1[8] = (int)*param_2;
  param_1[9] = (int)param_2[1];
  param_1[10] = (int)param_2[2];
  CMissile_LinkAt80AfterUnlink(&DAT_00c4de28);
  if ((*(byte *)(param_1 + 0xe) & 0x10) != 0) {
    param_1[0xf] = 0;
  }
  iVar1 = TheTypedLookup(param_1[4],param_1[5],0xbe);
  if (iVar1 == 0) {
    param_1[0xf] = -1;
  }
  else {
    iVar2 = M2Model_HasAttachment(param_1[0xf]);
    if (iVar2 == 0) {
      iVar2 = M2Model_HasAttachment(0xf);
      if (iVar2 == 0) {
        iVar2 = M2Model_HasAttachment(0x13);
        param_1[0xf] = (-(uint)(iVar2 != 0) & 0x14) - 1;
      }
      else {
        param_1[0xf] = 0xf;
      }
    }
  }
  CMissile_ComputeImpact();
  iVar2 = CMissile_StepBySpeedDt(0,0);
  if (iVar2 == 0) {
    return 0;
  }
  if (*param_1 == 0) {
    return 1;
  }
  iVar2 = M2Model_GetField1cc();
  if (iVar2 != 0) {
    M2SceneNode_UnlinkAndRelease();
  }
  if (DAT_007ffd74 < (float)param_1[7]) {
    fVar5 = (float)param_1[0xb] - (float)param_1[8];
    local_8 = SQRT(fVar5 * fVar5 +
                   ((float)param_1[0xc] - (float)param_1[9]) *
                   ((float)param_1[0xc] - (float)param_1[9]) +
                   ((float)param_1[0xd] - (float)param_1[10]) *
                   ((float)param_1[0xd] - (float)param_1[10]));
    fVar5 = local_8 / (float)param_1[7];
    iStack_c = thunk_ServerLink_TruncTickOrTsc();
    iStack_c = iStack_c - param_1[0x1e];
    param_2 = (float *)(fVar5 - (float)iStack_c * _DAT_00801360);
    if (DAT_007ffd74 < (float)param_2) {
      fVar5 = local_8 / (float)param_2;
      if (DAT_0080c854 < local_8 / (float)param_2) {
        fVar5 = DAT_0080c854;
      }
      param_1[7] = (int)fVar5;
    }
    else {
      param_2 = (float *)0x0;
      param_1[7] = (int)DAT_0080c854;
    }
    if ((iVar1 != 0) && ((param_1[0xe] & 0x50U) != 0)) {
      local_8 = (float)((-(uint)((param_1[0xe] & 0x10U) != 0) & 0xfffffffa) + 0x1e);
      iVar1 = TheTruncateItCalls();
      SegmentCount_Splat3(0);
      SegmentCount_Splat3(0);
      local_14 = 0;
      local_2c = 0;
      local_10 = 0;
      iStack_c = 0;
      local_28 = 0;
      local_24 = 0;
      local_20 = 0;
      M2Model_FillSequenceInfo(local_8,0,local_50);
      iVar1 = iVar1 - (local_4c >> 1);
      if (iVar1 < 1) {
        if (local_1c != 0) {
          Unit_C_PlayAnimIdOrStorePending(local_8);
        }
      }
      else {
        iVar2 = thunk_ServerLink_TruncTickOrTsc();
        param_1[0x1d] = iVar2 + iVar1;
      }
    }
    if (((float)param_2 != DAT_007ffd74) && (iVar1 = M2Model_HasAnimId(0x90), iVar1 != 0)) {
      local_44 = 0;
      local_40 = 0;
      local_3c = 0;
      SegmentCount_Splat3(0);
      local_14 = 0;
      local_2c = 0;
      local_10 = 0;
      iStack_c = 0;
      local_28 = 0;
      local_24 = 0;
      local_20 = 0;
      M2Model_FillSequenceInfo(0x90,0,local_50);
      local_8 = 1.0;
      if ((local_50[0] & 1) != 0) {
        local_10 = local_4c;
        iStack_c = 0;
        local_8 = ((float)local_4c * _DAT_00801360) / (float)param_2;
      }
      uVar4 = 0;
      uVar3 = 0x90;
      fVar5 = local_8;
      goto LAB_0061d1cc;
    }
  }
  fVar5 = 1.0;
  uVar4 = 0xffffffff;
  uVar3 = 0;
LAB_0061d1cc:
  CommandOpcode(0xffffffff,uVar3,uVar4,0,fVar5,1,1);
  return 1;
}


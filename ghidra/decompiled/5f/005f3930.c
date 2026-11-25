
undefined4 __fastcall GameObject_Strategy_PlayAnimAt10(int param_1)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  undefined1 local_54 [4];
  int local_50;
  undefined4 local_48;
  undefined4 local_44;
  undefined4 local_40;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  uint local_c;
  undefined4 local_8;
  
  iVar3 = *(int *)(&DAT_008607e4 + *(int *)(param_1 + 0x10) * 4);
  local_8 = 0x3f800000;
  iVar2 = CM2Model_RequireLoadedChildren(0,0);
  if ((iVar2 == 0) || (iVar2 = M2Model_HasAnimId(iVar3), iVar2 != 0)) goto LAB_005f3a0b;
  switch(iVar3) {
  case 0x92:
    iVar2 = M2Model_HasAnimId(0x94);
    if (iVar2 == 0) {
      iVar3 = 0x93;
    }
    break;
  case 0x93:
    iVar2 = M2Model_HasAnimId(0x92);
    if (iVar2 == 0) {
      iVar3 = M2Model_HasAnimId(0x94);
      if (iVar3 == 0) {
        iVar3 = 0;
        goto LAB_005f3a0b;
      }
      iVar3 = 0x94;
LAB_005f39f3:
      local_8 = 0;
    }
    break;
  case 0x94:
    iVar2 = M2Model_HasAnimId(0x92);
    if (iVar2 == 0) {
      iVar3 = M2Model_HasAnimId(0x96);
      iVar3 = (iVar3 != 0) + 0x95;
    }
    break;
  case 0x95:
    iVar2 = M2Model_HasAnimId(0x94);
    if (iVar2 == 0) {
      iVar3 = M2Model_HasAnimId(0x92);
      if (iVar3 != 0) {
        iVar3 = 0x92;
        goto LAB_005f39f3;
      }
      iVar3 = 0x97;
    }
  }
  iVar2 = M2Model_GetBoneF8(0xffffffff);
  if (iVar3 == iVar2) {
    return 1;
  }
LAB_005f3a0b:
  iVar2 = *(int *)(param_1 + 0x10);
  if ((((iVar2 == 2) || (iVar2 == 4)) || (iVar2 == 5)) || (iVar2 == 7)) {
    local_c = *(uint *)(*(int *)(*(int *)(param_1 + 4) + 0x110) + 0xc) >> 7 & 1;
  }
  else {
    local_c = 0;
  }
  uVar4 = 0;
  if (*(int *)(*(int *)(*(int *)(param_1 + 4) + 0x110) + 0x48) != 100) {
    local_48 = 0;
    local_44 = 0;
    local_40 = 0;
    SegmentCount_Splat3(0);
    local_30 = 0;
    local_28 = 0;
    local_18 = 0;
    local_14 = 0;
    local_10 = 0;
    local_2c = 0;
    local_24 = 0;
    M2Model_FillSequenceInfo(iVar3,0,local_54);
    uVar4 = (uint)(*(int *)(*(int *)(*(int *)(param_1 + 4) + 0x110) + 0x48) * local_50) / 100;
    StoreArg_At110_Plus48(100);
  }
  CommandOpcode(0xffffffff,iVar3,0xffffffff,uVar4,local_8,*(int *)(param_1 + 0x10) != 0,1);
  Slot4c_FromInner0cOrClear(local_c);
  iVar3 = *(int *)(param_1 + 0x10);
  if (((iVar3 != 3) && (iVar3 != 1)) && (iVar3 != 6)) {
    puVar1 = *(undefined4 **)(*(int *)(param_1 + 4) + 8);
    Object_BumpStageIfLookedUp(*puVar1,puVar1[1]);
  }
  *(undefined4 *)(param_1 + 0x14) = *(undefined4 *)(param_1 + 0x10);
  return 1;
}


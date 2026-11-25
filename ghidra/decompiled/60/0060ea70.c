
void __thiscall Unit_C_PlayHitReactAnim(int param_1,int param_2)

{
  uint uVar1;
  char cVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  longlong lVar6;
  undefined1 local_4c [36];
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  int local_18;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  iVar3 = Unit_C_IsDeadForAnim();
  if (iVar3 != 0) {
    return;
  }
  iVar3 = CM2Model_RequireLoadedChildren(0,0);
  if (iVar3 == 0) {
    return;
  }
  cVar2 = Unit_C_CacheBlocksAnim();
  if (cVar2 != '\0') {
    return;
  }
  for (iVar3 = *(int *)(param_1 + 0xb4); iVar3 != 0; iVar3 = *(int *)(iVar3 + 0x8c)) {
    if ((*(byte *)(iVar3 + 0x2c) & 4) != 0) {
      return;
    }
  }
  if (param_2 == 0) {
    lVar6 = Guid_ReadQword();
    if (lVar6 == 0) {
      uVar5 = 8;
      if ((((*(int *)(param_1 + 0xdc) == 0) &&
           ((*(uint *)(*(int *)(param_1 + 0x118) + 0x40) & 0x20200f) == 0)) &&
          ((*(int *)(param_1 + 0xa4c) == 0 ||
           ((uVar1 = *(uint *)(*(int *)(param_1 + 0xa4c) + 0x18), (uVar1 & 4) != 0 ||
            ((uVar1 & 0x200) == 0)))))) && ((*(uint *)(param_1 + 0x9e8) & 0x40000800) == 0)) {
        iVar3 = -1;
        goto LAB_0060eae0;
      }
    }
    else {
      uVar5 = 9;
    }
  }
  else {
    uVar5 = 10;
  }
  iVar3 = *(int *)(param_1 + 0xd5c);
LAB_0060eae0:
  if (iVar3 == *(int *)(param_1 + 0xd5c)) {
    M2Model_GetBoneF8(0xffffffff);
    iVar4 = Unit_C_IsReadyWeaponAnim();
    if (iVar4 != 0) {
      iVar3 = -1;
    }
  }
  SegmentCount_Splat3(0);
  SegmentCount_Splat3(0);
  local_10 = 0;
  local_28 = 0;
  local_c = 0;
  local_8 = 0;
  local_24 = 0;
  local_20 = 0;
  local_1c = 0;
  M2Model_FillSequenceInfo(uVar5,0,local_4c);
  if (local_18 != 0) {
    CommandOpcode(iVar3,uVar5,0xffffffff,0,0x3f800000,0,0);
  }
  return;
}


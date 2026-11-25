
int __thiscall WorldFrame_ScreenPickStoreGuid(int param_1,undefined4 param_2,undefined4 param_3,undefined4 *param_4)

{
  int iVar1;
  int iVar2;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  int local_8;
  
  thunk_CGxDevice_CopyMatrixF50();
  thunk_CGxDevice_CopyMatrixAtIndex1ac0();
  thunk_ViewProj_StoreAspect44ProjLookAt(param_1 + 0x390);
  local_8 = 0;
  iVar1 = WorldFrame_BuildPickMask();
  if (iVar1 != 0) {
    local_14 = 0;
    local_10 = 0;
    local_c = 0;
    local_20 = 0;
    local_1c = 0;
    local_18 = 0;
    iVar2 = NdcCornerLerp_AddStoredVec3IfInRange(param_2,param_3,&local_14,&local_20);
    if (iVar2 != 0) {
      param_4[6] = local_14;
      param_4[7] = local_10;
      param_4[8] = local_c;
      param_4[9] = local_20;
      param_4[10] = local_1c;
      param_4[0xb] = local_18;
      local_8 = WorldFrame_PickRayOrTerrain(&local_14,&local_20,iVar1,param_4);
      if (local_8 < 2) {
        M2Model_ReleaseChainOrError57(param_1 + 800);
        *(undefined4 *)(param_1 + 0x348) = 0;
        *(undefined4 *)(param_1 + 0x34c) = 0;
      }
      else {
        *(undefined4 *)(param_1 + 0x348) = *param_4;
        *(undefined4 *)(param_1 + 0x34c) = param_4[1];
      }
    }
  }
  CGxDevice_ForwardArgAt70();
  CGxDevice_ForwardArgAt74();
  return local_8;
}



/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall Unit_C_CreateMountModelAndAnim5b(int param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  float local_50 [6];
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  float local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  float local_c;
  float local_8;
  
  if (*(int *)(param_1 + 0xdc) == 0) {
    iVar1 = *(int *)(*(int *)(param_1 + 0x110) + 0x1fc);
    if (iVar1 < 0) {
      return;
    }
    if (DAT_00c0de94 < iVar1) {
      return;
    }
    local_8 = *(float *)(DAT_00c0de90 + iVar1 * 4);
    if (local_8 == 0.0) {
      return;
    }
    iVar1 = *(int *)((int)local_8 + 4);
    if (iVar1 < 0) {
      return;
    }
    if (DAT_00c0de6c < iVar1) {
      return;
    }
    iVar1 = *(int *)(DAT_00c0de68 + iVar1 * 4);
    if (iVar1 == 0) {
      return;
    }
    *(undefined4 *)(param_1 + 0x9c) = *(undefined4 *)((int)local_8 + 0x10);
    uVar3 = M2Scene_CreateModel(*(undefined4 *)(iVar1 + 8),0);
    UnitModel_StoreFields70And78(Unit_C_OnAnimFinished,**(undefined4 **)(param_1 + 8),(*(undefined4 **)(param_1 + 8))[1]);
    CEffect_StoreTriple1f4(Unit_C_DispatchAnimEvent,**(undefined4 **)(param_1 + 8),(*(undefined4 **)(param_1 + 8))[1]);
    M2_ReplaceTexturesFromTriplePath(iVar1);
    UnitVis_SetModelAtDc(uVar3);
    M2Model_Release();
    *(undefined4 *)(param_1 + 0xcc0) = *(undefined4 *)(iVar1 + 0x18);
    local_c = *(float *)(iVar1 + 0x20) * _DAT_007ff9d0;
    local_8 = *(float *)(iVar1 + 0x1c) * _DAT_007ff9d0;
    *(float *)(param_1 + 0xcc4) = local_c;
    *(float *)(param_1 + 0xcc8) = local_8;
    uVar3 = Unit_C_MountDisplayModelRow();
    *(undefined4 *)(param_1 + 0xb44) = uVar3;
    M2Model_LinkAt1ccAndIncRef(*(undefined4 *)(param_1 + 0xdc),0);
    CommandOpcode(0xffffffff,0x5b,0xffffffff,0,0x3f800000,1,1);
    local_50[0] = *(float *)(param_1 + 0x98) / *(float *)(param_1 + 0x9c);
    local_50[1] = 0.0;
    local_50[2] = 0.0;
    local_50[3] = 0.0;
    local_50[4] = 0.0;
    local_38 = 0;
    local_34 = 0;
    local_30 = 0;
    local_2c = 0;
    local_24 = 0;
    local_20 = 0;
    local_1c = 0;
    local_18 = 0;
    local_14 = 0x3f800000;
    local_50[5] = local_50[0];
    local_28 = local_50[0];
    M2Model_StoreMatrixAtBc(local_50);
    Unit_C_StoreModelField180(0x3f800000);
    local_10 = 0x3f800000;
    local_c = 1.0;
    local_8 = 1.0;
    Unit_C_StoreVisualColor184(&local_10);
    local_10 = 0;
    local_c = 0.0;
    local_8 = 0.0;
    Object_C_StoreHighlightVec190(&local_10);
  }
  Unit_C_SelectAnimThenPlayOrCamera(0xffffffff);
  iVar1 = **(int **)(param_1 + 8);
  iVar2 = (*(int **)(param_1 + 8))[1];
  iVar4 = WorldFrame_GetCamera();
  if ((iVar1 == *(int *)(iVar4 + 0x88)) && (iVar2 == *(int *)(iVar4 + 0x8c))) {
    GameUI_SetCameraSubject(**(undefined4 **)(param_1 + 8),(*(undefined4 **)(param_1 + 8))[1]);
  }
  return;
}


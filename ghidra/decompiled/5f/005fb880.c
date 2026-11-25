
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall Player_C_UnitCreate(int *param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  float10 fVar4;
  undefined8 uVar5;
  longlong lVar6;
  undefined4 uVar7;
  undefined1 local_34 [12];
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  int local_1c;
  int local_18;
  int local_14;
  undefined4 local_c;
  float local_8;
  
  Unit_C_CacheDisplayInfo();
  if (((*(uint *)(param_1[2] + 8) >> 4 & 1) == 0) && (*(int *)(param_1[0x44] + 0x40) < 1)) {
    local_c = 0xf;
    local_8 = 0.0;
    local_28 = 0;
    local_24 = 0;
    local_20 = 0;
    iVar2 = Liquid_CopySurfaceIfBit20(&local_8,&local_28,&local_18);
    if (((iVar2 != 0) &&
        (iVar2 = (**(code **)(*param_1 + 0x14))(local_34),
        (float)param_1[0x297] * _DAT_008012cc < local_8 - *(float *)(iVar2 + 8))) &&
       (((uVar1 = *(uint *)(param_1[0x44] + 0xa0), (char)(uVar1 >> 8) < '\0' ||
         ((uVar1 >> 3 & 1) != 0)) || ((uVar1 >> 0xb & 1) != 0)))) {
      Movement_EnterSwimOrSpline2c9();
    }
  }
  Object_C_CreateBase(param_2,param_3,param_4);
  CameraClip_SetAttachIfCameraGuid(*(undefined4 *)param_1[2],((undefined4 *)param_1[2])[1],param_1[0x278],param_1[0x279]
              );
  UnitModel_StoreAnimGuids(param_1[0x36]);
  if (param_1[0x2cd] != 0) {
    M2_ReplaceTexturesFromTriplePath(param_1[0x2cf]);
  }
  Player_C_CopyDisplayFields();
  Unit_StoreListenerIdCbcOrFadeE04();
  if (param_1[0x34c] != 0) {
    CharComponent_ReleaseModelThenChunk();
    param_1[0x34c] = 0;
  }
  param_1[0x333] = 1;
  param_1[0x334] = 1;
  Unit_C_ApplyNativeDisplayCollision(1);
  if (((int)(uint)*(byte *)(param_1[0x44] + 0x78) <= DAT_00c0dee4) &&
     (iVar2 = *(int *)(DAT_00c0dee0 + (uint)*(byte *)(param_1[0x44] + 0x78) * 4), iVar2 != 0)) {
    param_1[0x2c6] = *(int *)(iVar2 + 0x34);
  }
  (**(code **)(*param_1 + 0x3c))(0);
  if (*(int *)(param_1[0x44] + 0x40) < 1) {
    param_1[0x32d] = param_2;
    CEffect_DrainListAtB4();
    Unit_C_PlayDeathThud();
  }
  else if (0 < *(int *)(param_1[0x44] + 0x1fc)) {
    Unit_C_CreateMountModelAndAnim5b();
  }
  if (((char)param_4 != '\0') && ((*(uint *)(param_1[2] + 8) >> 4 & 1) == 0)) {
    param_1[0x307] = 9;
  }
  Unit_C_SelectAnimThenPlayOrCamera(0xffffffff);
  Player_C_QueryUnitQuestAndTaxi();
  iVar2 = ObjectMgr_GetDwordAtC8();
  if ((iVar2 == 0) && (iVar2 = Liquid_CopyIdAtDC(), iVar2 != 0)) {
    param_1[0x318] = local_14;
  }
  fVar4 = (float10)(**(code **)(*param_1 + 0x18))();
  Unit_BiasStoreC98ClearFour((float)fVar4);
  uVar7 = 0x90;
  uVar5 = TheActivePlayerGetter(0x90);
  iVar2 = TheTypedLookup(uVar5,uVar7);
  if (iVar2 != 0) {
    local_1c = *(int *)param_1[2];
    local_18 = ((int *)param_1[2])[1];
    uVar7 = **(undefined4 **)(iVar2 + 8);
    local_c = (*(undefined4 **)(iVar2 + 8))[1];
    lVar6 = TheActivePlayerGetter();
    if (lVar6 == CONCAT44(local_c,uVar7)) {
      iVar3 = *(int *)(*(int *)(iVar2 + 0xe68) + 0x830);
      iVar2 = *(int *)(*(int *)(iVar2 + 0xe68) + 0x834);
    }
    else {
      iVar3 = 0;
      iVar2 = 0;
    }
    if ((local_1c == iVar3) && (local_18 == iVar2)) {
      Player_C_EnterFarSight(param_1);
    }
  }
  Player_C_RefreshPlateMask();
  FieldC7c_ReplaceViaDescriptorCreate();
  uVar7 = thunk_ServerLink_TruncTickOrTsc();
  Unit_C_SetLiquidBits20Or40AtC58(uVar7);
  Unit_C_ApplyOccupiedAuraSlots();
  Unit_C_SetD58_10000BloodOrTalk();
  return;
}


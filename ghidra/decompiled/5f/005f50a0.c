
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall GameObject_MoTransport_UpdateHeading(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  uint *puVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  float10 fVar8;
  float local_b4;
  float local_b0;
  undefined4 local_84;
  undefined4 local_80;
  undefined4 local_7c;
  undefined4 local_74;
  undefined4 local_70;
  undefined4 local_6c;
  undefined4 local_68;
  undefined4 local_64;
  undefined4 local_60;
  undefined4 local_5c;
  undefined4 local_58;
  undefined4 local_54;
  undefined4 local_50;
  undefined4 local_4c;
  undefined4 local_48;
  undefined4 local_44;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  uint local_34;
  int local_30;
  int local_2c;
  undefined4 local_28;
  float local_24;
  float local_20;
  uint local_1c;
  uint local_18;
  float local_14;
  uint local_10;
  uint *puStack_c;
  float local_8;
  
  local_34 = (uint)(*(int *)(param_1 + 0x54) == -1);
  local_8 = -NAN;
  uVar5 = *(uint *)(param_1 + 0x3c);
  uVar7 = 0;
  if (uVar5 == 0) {
    uVar5 = 1;
  }
  uVar5 = (uint)(param_2 + *(int *)(*(int *)(param_1 + 4) + 0x278)) % uVar5;
  local_1c = uVar5;
  IdentityForA();
  param_2 = 0;
  local_18 = 0;
  if (*(uint *)(param_1 + 0x2c) != 0) {
    local_30 = *(int *)(param_1 + 0x30);
    puVar4 = (uint *)(local_30 + 0x38);
    do {
      if (uVar5 < *puVar4) {
        iVar2 = uVar7 * 0x4c;
        local_14 = *(float *)(local_30 + 0x30 + iVar2);
        local_2c = *(int *)(local_30 + 0x40 + iVar2);
        uVar5 = 0;
        local_8 = 0.0;
        local_18 = uVar7;
        if (local_2c == 1) goto LAB_005f5197;
        puStack_c = *(uint **)(local_30 + 0x44 + iVar2);
        puVar4 = puStack_c;
        goto LAB_005f514f;
      }
      uVar7 = uVar7 + 1;
      puVar4 = puVar4 + 0x13;
      local_18 = uVar7;
    } while (uVar7 < *(uint *)(param_1 + 0x2c));
  }
  goto LAB_005f5251;
  while( true ) {
    if (local_1c - *puVar4 < puVar4[2]) {
      fVar8 = (float10)(float)puStack_c[uVar5 * 3 + 1];
      param_2 = 0;
      goto LAB_005f51f6;
    }
    local_14 = (float)(puVar4[2] + *puVar4);
    local_8 = (float)puVar4[1];
    uVar5 = uVar5 + 1;
    puVar4 = puVar4 + 3;
    if (local_2c - 1U <= uVar5) break;
LAB_005f514f:
    if (local_1c < *puVar4) break;
  }
LAB_005f5197:
  puStack_c = (uint *)0x0;
  local_10 = local_1c - (int)local_14;
  fVar8 = (float10)GameObject_MoTransport_EaseDistance((float)local_10 * _DAT_00801360,
                                (float)(uint)(*(int *)(*(int *)(local_30 + 0x44 + iVar2) +
                                                      uVar5 * 0xc) - (int)local_14) * _DAT_00801360,
                                &param_2,uVar5 != 0,uVar5 != local_2c - 1U);
  fVar8 = fVar8 + (float10)local_8;
LAB_005f51f6:
  fVar8 = fVar8 / (float10)*(float *)(*(int *)(param_1 + 0x30) + 8 + iVar2);
  if ((float10)DAT_007ffd74 <= fVar8) {
    if ((float10)_DAT_007ff9d8 <= fVar8) {
      local_14 = 1.0;
    }
    else {
      local_14 = (float)fVar8;
    }
  }
  else {
    local_14 = 0.0;
  }
  MoTransport_DispatchClampedT(local_14,&local_b4,1);
  local_8 = *(float *)(iVar2 + *(int *)(param_1 + 0x30));
LAB_005f5251:
  uVar5 = local_18;
  local_24 = -local_b4;
  local_20 = -local_b0;
  GameObject_MoTransport_NormalizeXY();
  iVar2 = ObjectMgr_ReadFieldCCOrZero();
  if (local_8 != (float)iVar2) {
    *(uint *)(param_1 + 0x58) = uVar5;
    return;
  }
  fVar8 = (float10)fpatan((float10)local_20,(float10)local_24);
  *(undefined4 *)(param_1 + 0x44) = local_84;
  *(undefined4 *)(param_1 + 0x48) = local_80;
  *(undefined4 *)(param_1 + 0x4c) = local_7c;
  puStack_c = (uint *)(float)fVar8;
  *(float *)(param_1 + 0x50) = (float)fVar8;
  if (*(int *)(param_1 + 0x10) != 0) {
    MapObj_Dispatch98110ByFlag8Or40(puStack_c,0);
    if (*(char *)(param_1 + 0x5c) == '\0') {
      iVar2 = Collide_Walk138OrCall7103d0();
      if (iVar2 != 0) {
        UnitModel_WalkOrStoreByFlags8And40(0,0);
        *(undefined1 *)(param_1 + 0x5c) = 1;
      }
      if (*(char *)(param_1 + 0x5c) == '\0') goto LAB_005f5304;
    }
    if (*(int *)(param_1 + 0x54) != param_2) {
      MapDef_QueueAnim(0);
      *(int *)(param_1 + 0x54) = param_2;
    }
  }
LAB_005f5304:
  local_74 = 0x3f800000;
  local_70 = 0;
  local_6c = 0;
  local_68 = 0;
  local_64 = 0;
  local_60 = 0x3f800000;
  local_5c = 0;
  local_58 = 0;
  local_54 = 0;
  local_50 = 0;
  local_4c = 0x3f800000;
  local_48 = 0;
  local_44 = 0;
  local_40 = 0;
  local_3c = 0;
  local_38 = 0x3f800000;
  Mat44_AddTransformedOffset((undefined4 *)(param_1 + 0x44));
  local_28 = 0;
  local_24 = 0.0;
  local_20 = 1.0;
  Mat4_ApplyAxisAngleProduct(*(undefined4 *)(param_1 + 0x50),&local_28,1);
  local_8 = 0.0;
  iVar2 = WorldFrame_GetCamera();
  local_10 = *(int *)(iVar2 + 0x88);
  puStack_c = *(uint **)(iVar2 + 0x8c);
  uVar7 = *(uint *)(param_1 + 0x1c);
  uVar6 = 0;
  if (((uVar7 & 1) == 0) && (uVar7 != 0)) {
    uVar6 = uVar7;
  }
  while (((uVar6 & 1) == 0 && (uVar6 != 0))) {
    if ((*(char *)(param_1 + 0x5c) != '\0') && ((*(uint *)(uVar6 + 0x40) & 0x8000000) != 0)) {
      GameObject_Transport_ClearSplineBit();
    }
    iVar2 = **(int **)(uVar6 + 0x30);
    iVar1 = (*(int **)(uVar6 + 0x30))[1];
    if ((iVar2 == local_10) && ((uint *)iVar1 == puStack_c)) {
      local_8 = 1.4013e-45;
    }
    TheTypedLookup(iVar2,iVar1,0x5c8);
    UnitVis_ComposeModelMatrixAt30(0);
    M2Model_StoreMatrix13cApply(&local_74);
    iVar2 = GameObject_MoTransport_NodeLink(uVar6);
    uVar5 = local_18;
    uVar6 = *(uint *)(iVar2 + 4);
  }
  if (((*(uint *)(param_1 + 0x58) != uVar5) && (*(uint *)(param_1 + 0x58) = uVar5, local_8 != 0.0))
     && (local_34 == 0)) {
    piVar3 = (int *)TheTypedLookup(local_10,puStack_c,0x5db);
    CAsyncObject_SetReadProgressCb();
    Client_StoreWorldEnterPair();
    TheWorldEnterVariant();
    (**(code **)(*piVar3 + 0x14))(&local_28);
    CMapLight_CopyAabbGlobalsThen94920();
    thunk_ObjectMgr_WalkChainAcUntilVisitor0();
    Teardown();
    CAsyncObject_SetReadProgressCb();
    Client_StoreWorldEnterPair();
  }
  return;
}


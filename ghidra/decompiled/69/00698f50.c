
void __fastcall CMapObj_ReposeMatsOrChildSlots(int param_1,undefined4 *param_2,undefined4 param_3)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  int iVar6;
  undefined1 local_9c [76];
  undefined4 local_50;
  undefined4 local_4c;
  undefined4 local_48;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  int local_14;
  int local_10;
  uint local_c;
  uint local_8;
  
  *(byte *)(param_1 + 0xd) = *(byte *)(param_1 + 0xd) | 4;
  *(undefined4 *)(param_1 + 0x24) = *param_2;
  *(undefined4 *)(param_1 + 0x28) = param_2[1];
  *(undefined4 *)(param_1 + 0x2c) = param_2[2];
  puVar1 = (undefined4 *)(param_1 + 0x94);
  *(undefined4 *)(param_1 + 0xd0) = 0x3f800000;
  *(undefined4 *)(param_1 + 0xbc) = 0x3f800000;
  *(undefined4 *)(param_1 + 0xa8) = 0x3f800000;
  *puVar1 = 0x3f800000;
  *(undefined4 *)(param_1 + 0xcc) = 0;
  *(undefined4 *)(param_1 + 200) = 0;
  *(undefined4 *)(param_1 + 0xc4) = 0;
  *(undefined4 *)(param_1 + 0xc0) = 0;
  *(undefined4 *)(param_1 + 0xb8) = 0;
  *(undefined4 *)(param_1 + 0xb4) = 0;
  *(undefined4 *)(param_1 + 0xb0) = 0;
  *(undefined4 *)(param_1 + 0xac) = 0;
  *(undefined4 *)(param_1 + 0xa4) = 0;
  *(undefined4 *)(param_1 + 0xa0) = 0;
  *(undefined4 *)(param_1 + 0x9c) = 0;
  *(undefined4 *)(param_1 + 0x98) = 0;
  Mat44_AddTransformedOffset(param_2);
  local_20 = 0;
  local_1c = 0;
  local_18 = 0x3f800000;
  Mat4_ApplyAxisAngleProduct(param_3,&local_20,1);
  puVar2 = (undefined4 *)Mat44_StoreScaledRigidInverse(local_9c,0x3f800000);
  puVar5 = (undefined4 *)(param_1 + 0xd4);
  iVar6 = 8;
  do {
    *puVar5 = *puVar2;
    puVar5[1] = puVar2[1];
    puVar5 = puVar5 + 2;
    puVar2 = puVar2 + 2;
    iVar6 = iVar6 + -1;
  } while (iVar6 != 0);
  local_14 = *(int *)(param_1 + 0x118);
  if (*(char *)(local_14 + 0x1d4) == '\0') {
    puVar1 = (undefined4 *)(param_1 + 0x24);
    *(undefined4 *)(param_1 + 0x5c) = *puVar1;
    *(undefined4 *)(param_1 + 0x60) = *(undefined4 *)(param_1 + 0x28);
    *(undefined4 *)(param_1 + 100) = *(undefined4 *)(param_1 + 0x2c);
    *(undefined4 *)(param_1 + 0x50) = *puVar1;
    *(undefined4 *)(param_1 + 0x54) = *(undefined4 *)(param_1 + 0x28);
    *(undefined4 *)(param_1 + 0x68) = 0;
    *(undefined4 *)(param_1 + 0x58) = *(undefined4 *)(param_1 + 0x2c);
    *(undefined4 *)(param_1 + 0x44) = *puVar1;
    *(undefined4 *)(param_1 + 0x48) = *(undefined4 *)(param_1 + 0x28);
    *(undefined4 *)(param_1 + 0x4c) = *(undefined4 *)(param_1 + 0x2c);
  }
  else {
    local_50 = 0;
    local_4c = 0;
    local_48 = 0;
    SegmentCount_Splat3(0);
    MapObj_StoreSphereFrom1a0If1d4(param_1 + 0x5c);
    Vec3_TransformMat4Copy(puVar1);
    CopySixDwordsFrom1a0If1d4(&local_50);
    Aabb6_DupPoint30ThenAccum20(param_1 + 0x44);
    local_8 = *(uint *)(param_1 + 0x138);
    if (((local_8 & 1) != 0) || (local_8 == 0)) {
      local_8 = 0;
    }
    for (; ((local_8 & 1) == 0 && (local_8 != 0));
        local_8 = *(uint *)(*(int *)(param_1 + 0x130) + local_8 + 4)) {
      iVar6 = *(int *)(local_8 + 4);
      iVar3 = Collide_RecordIfEnabled(*(undefined4 *)(iVar6 + 0x7c),0);
      local_10 = iVar3;
      if (iVar3 != 0) {
        local_c = 0;
        if (*(int *)(iVar3 + 0x140) != 0) {
          do {
            if (*(int *)(*(int *)(param_1 + 0x144) +
                        (uint)*(ushort *)(*(int *)(iVar3 + 0xe4) + local_c * 2) * 4) != 0) {
              uVar4 = TransformOfAPoint(puVar1);
              LightRec_SetPosAndRelink(uVar4);
              iVar3 = local_10;
              if ((*(byte *)(iVar6 + 0xc) & 2) == 0) {
                CMapLight_RelinkIdleOrRebuild();
                iVar3 = local_10;
              }
            }
            local_c = local_c + 1;
          } while (local_c < *(uint *)(iVar3 + 0x140));
        }
        local_38 = 0;
        local_34 = 0;
        local_30 = 0;
        local_2c = 0;
        local_28 = 0;
        local_24 = 0;
        MapObj_StoreSlotSphereIf1d4(iVar6 + 0x5c,*(undefined4 *)(iVar6 + 0x7c));
        Vec3_TransformMat4Copy(puVar1);
        CopySixDwordsFrom130SlotIf1d4(&local_38,*(undefined4 *)(iVar6 + 0x7c));
        Aabb6_DupPoint30ThenAccum20(iVar6 + 0x44);
        MapObj_OrFlag1WalkB0AndBc(puVar1);
      }
    }
  }
  return;
}


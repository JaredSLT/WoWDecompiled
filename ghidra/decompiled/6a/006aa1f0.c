
undefined4 __fastcall
MapRay_WalkCa7da4_CrossNormalizeDot(undefined4 param_1,undefined4 param_2,undefined4 *param_3,undefined4 param_4)

{
  char cVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int iVar6;
  float10 fVar7;
  undefined4 local_54 [8];
  undefined1 local_34 [4];
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  uint local_c;
  undefined1 local_5;
  
  local_5 = 0;
  local_14 = param_2;
  local_10 = param_1;
  if (((DAT_00ca7da4 & 1) == 0) && (DAT_00ca7da4 != 0)) {
    local_c = DAT_00ca7da4;
  }
  else {
    local_c = 0;
  }
  while (((local_c & 1) == 0 && (local_c != 0))) {
    if (((*(byte *)(local_c + 0xd) & 1) == 0) && (*(int *)(local_c + 0x118) != 0)) {
      iVar6 = local_c + 0xd4;
      puVar2 = (undefined4 *)TransformOfAPoint(iVar6);
      puVar3 = (undefined4 *)TransformOfAPoint(iVar6);
      local_30 = 0;
      local_2c = 0;
      local_28 = 0;
      SegmentCount_Splat3(0);
      local_30 = *puVar3;
      local_2c = puVar3[1];
      local_28 = puVar3[2];
      local_24 = *puVar2;
      local_20 = puVar2[1];
      local_1c = puVar2[2];
      DAT_00c63258 = 0;
      DAT_00c5a474 = 0;
      DAT_00c63260 = 0;
      DAT_00c7b378 = 0;
      DAT_00c63190 = 0;
      cVar1 = ReturnOneOnlyIfStartInsideAabb_Step(local_34,&local_30,local_14,local_c,param_4);
      if (cVar1 != '\0') {
        puVar2 = &DAT_00c62550;
        puVar3 = local_54;
        for (iVar6 = 8; uVar4 = local_54[0], iVar6 != 0; iVar6 = iVar6 + -1) {
          *puVar3 = *puVar2;
          puVar2 = puVar2 + 1;
          puVar3 = puVar3 + 1;
        }
        local_5 = 1;
        TransformOfAPoint(local_54[0]);
        local_18 = TransformOfAPoint(uVar4);
        uVar4 = TransformOfAPoint(uVar4);
        uVar5 = Player_ClickUnit_SubVec3(uVar4);
        Player_ClickUnit_SubVec3(uVar4);
        puVar2 = (undefined4 *)Vec3_StoreCrossProduct(uVar5);
        *param_3 = *puVar2;
        param_3[1] = puVar2[1];
        param_3[2] = puVar2[2];
        Vec3_NormalizeInPlace();
        fVar7 = (float10)MonsterMove_Vec3Dot();
        param_3[3] = (float)-fVar7;
      }
    }
    local_c = *(uint *)(DAT_00ca7d9c + 4 + local_c);
    if (((local_c & 1) != 0) || (local_c == 0)) {
      local_c = 0;
    }
  }
  return CONCAT31((int3)(local_c >> 8),local_5);
}



void __fastcall Collide_NegDotPlanesFromCorners(int param_1)

{
  int iVar1;
  int iVar2;
  float fVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  float *pfVar6;
  float10 fVar7;
  
  iVar2 = param_1 + 0x9c;
  Collide_PlaneFromThreePoints(param_1 + 0x6c,iVar2,param_1 + 0xa8);
  iVar1 = param_1 + 0x60;
  uVar4 = Player_ClickUnit_SubVec3(iVar1);
  Player_ClickUnit_SubVec3(iVar1);
  puVar5 = (undefined4 *)Vec3_StoreCrossProduct(uVar4);
  *(undefined4 *)(param_1 + 0x10) = *puVar5;
  *(undefined4 *)(param_1 + 0x14) = puVar5[1];
  *(undefined4 *)(param_1 + 0x18) = puVar5[2];
  Vec3_NormalizeInPlace();
  fVar7 = (float10)MonsterMove_Vec3Dot();
  *(float *)(param_1 + 0x1c) = (float)-fVar7;
  uVar4 = Player_ClickUnit_SubVec3(iVar1);
  Player_ClickUnit_SubVec3(iVar1);
  puVar5 = (undefined4 *)Vec3_StoreCrossProduct(uVar4);
  *(undefined4 *)(param_1 + 0x20) = *puVar5;
  *(undefined4 *)(param_1 + 0x24) = puVar5[1];
  *(undefined4 *)(param_1 + 0x28) = puVar5[2];
  Vec3_NormalizeInPlace();
  fVar7 = (float10)MonsterMove_Vec3Dot();
  *(float *)(param_1 + 0x2c) = (float)-fVar7;
  uVar4 = Player_ClickUnit_SubVec3(param_1 + 0x84);
  Player_ClickUnit_SubVec3(param_1 + 0x84);
  puVar5 = (undefined4 *)Vec3_StoreCrossProduct(uVar4);
  *(undefined4 *)(param_1 + 0x30) = *puVar5;
  *(undefined4 *)(param_1 + 0x34) = puVar5[1];
  *(undefined4 *)(param_1 + 0x38) = puVar5[2];
  Vec3_NormalizeInPlace();
  fVar7 = (float10)MonsterMove_Vec3Dot();
  *(float *)(param_1 + 0x3c) = (float)-fVar7;
  uVar4 = Player_ClickUnit_SubVec3(iVar2);
  Player_ClickUnit_SubVec3(iVar2);
  pfVar6 = (float *)Vec3_StoreCrossProduct(uVar4);
  *(float *)(param_1 + 0x40) = *pfVar6;
  *(float *)(param_1 + 0x44) = pfVar6[1];
  *(float *)(param_1 + 0x48) = pfVar6[2];
  Vec3_NormalizeInPlace();
  fVar7 = (float10)MonsterMove_Vec3Dot();
  *(float *)(param_1 + 0x4c) = (float)-fVar7;
  fVar3 = -*(float *)(param_1 + 0x40);
  *(float *)(param_1 + 0x50) = fVar3;
  *(float *)(param_1 + 0x54) = -*(float *)(param_1 + 0x44);
  *(float *)(param_1 + 0x58) = -*(float *)(param_1 + 0x48);
  *(float *)(param_1 + 0x5c) =
       -(fVar3 * *(float *)(param_1 + 0x78) +
        -*(float *)(param_1 + 0x44) * *(float *)(param_1 + 0x7c) +
        -*(float *)(param_1 + 0x48) * *(float *)(param_1 + 0x80));
  return;
}


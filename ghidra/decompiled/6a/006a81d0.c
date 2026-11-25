
void __thiscall CMapObj_UpdateXformAabbListener(int param_1,undefined4 param_2)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  int iVar4;
  undefined4 local_60 [6];
  undefined4 local_48 [6];
  undefined4 *local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  float local_20;
  undefined4 local_1c [6];
  
  if (*(int *)(param_1 + 0x88) != 0) {
    *(byte *)(param_1 + 0xc) = *(byte *)(param_1 + 0xc) | 1;
    local_30 = (undefined4 *)(param_1 + 0x24);
    *local_30 = *(undefined4 *)(param_1 + 0x13c);
    *(undefined4 *)(param_1 + 0x28) = *(undefined4 *)(param_1 + 0x140);
    *(undefined4 *)(param_1 + 0x2c) = *(undefined4 *)(param_1 + 0x144);
    Vec3_TransformMat4Copy(param_2);
    puVar2 = (undefined4 *)TheProduct(param_2);
    puVar3 = (undefined4 *)(param_1 + 0xcc);
    iVar4 = 8;
    do {
      *puVar3 = *puVar2;
      puVar3[1] = puVar2[1];
      puVar3 = puVar3 + 2;
      puVar2 = puVar2 + 2;
      iVar4 = iVar4 + -1;
    } while (iVar4 != 0);
    local_48[0] = 0;
    local_48[1] = 0;
    local_48[2] = 0;
    SegmentCount_Splat3(0);
    local_60[0] = 0;
    local_60[1] = 0;
    local_60[2] = 0;
    SegmentCount_Splat3(0);
    local_1c[3] = 0;
    local_1c[4] = 0;
    local_1c[5] = 0;
    local_2c = 0;
    local_28 = 0;
    local_24 = 0;
    local_20 = 0.0;
    iVar4 = CM2Model_RequireLoadedChildren(0,0);
    if (iVar4 == 0) {
      local_1c[0] = 0;
      local_1c[1] = 0;
      local_1c[2] = 0;
      SegmentCount_Splat3(0);
      puVar3 = local_1c;
      puVar2 = local_48;
      for (iVar4 = 6; iVar4 != 0; iVar4 = iVar4 + -1) {
        *puVar2 = *puVar3;
        puVar3 = puVar3 + 1;
        puVar2 = puVar2 + 1;
      }
      SegmentCount_Splat3(0);
      SegmentCount_Splat3(0);
      puVar3 = local_1c;
      puVar2 = local_60;
      for (iVar4 = 6; iVar4 != 0; iVar4 = iVar4 + -1) {
        *puVar2 = *puVar3;
        puVar3 = puVar3 + 1;
        puVar2 = puVar2 + 1;
      }
      local_1c[3] = 0;
      local_1c[4] = 0;
      local_1c[5] = 0;
      local_2c = 0;
      local_28 = 0;
      local_24 = 0;
      local_20 = 0.0;
    }
    else {
      puVar3 = (undefined4 *)M2Model_CopyBoundBox(local_1c);
      puVar2 = local_48;
      for (iVar4 = 6; iVar4 != 0; iVar4 = iVar4 + -1) {
        *puVar2 = *puVar3;
        puVar3 = puVar3 + 1;
        puVar2 = puVar2 + 1;
      }
      puVar3 = (undefined4 *)M2Model_CopyBoxAtD0(local_1c);
      puVar2 = local_60;
      for (iVar4 = 6; iVar4 != 0; iVar4 = iVar4 + -1) {
        *puVar2 = *puVar3;
        puVar3 = puVar3 + 1;
        puVar2 = puVar2 + 1;
      }
      puVar3 = (undefined4 *)M2Model_StoreBoundCenter(local_1c + 2);
      local_2c = *puVar3;
      local_28 = puVar3[1];
      local_24 = puVar3[2];
      local_20 = (float)puVar3[3];
    }
    puVar3 = (undefined4 *)TransformOfAPoint(param_1 + 0xcc);
    *(undefined4 *)(param_1 + 0x5c) = *puVar3;
    *(undefined4 *)(param_1 + 0x60) = puVar3[1];
    uVar1 = puVar3[2];
    *(float *)(param_1 + 0x68) = local_20 * *(float *)(param_1 + 0x30);
    *(undefined4 *)(param_1 + 100) = uVar1;
    Aabb6_DupPoint30ThenAccum20(param_1 + 0x44);
    Aabb6_DupPoint30ThenAccum20(param_1 + 0x14c);
    if (*(int *)(param_1 + 0x168) != 0) {
      FSOUND_ListenerPos_WriteIfFiniteChanged();
    }
  }
  return;
}


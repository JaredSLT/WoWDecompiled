
void __fastcall CMapDoodad_StoreBoundsFromM2(int param_1)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 local_5c [6];
  undefined4 local_44 [6];
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  float local_20;
  undefined1 local_1c [8];
  undefined1 local_14 [4];
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  local_44[0] = 0;
  local_44[1] = 0;
  local_44[2] = 0;
  SegmentCount_Splat3(0);
  local_c = 0;
  local_10 = 0;
  local_8 = 0;
  local_28 = 0;
  local_2c = 0;
  local_24 = 0;
  local_20 = 0.0;
  local_5c[0] = 0;
  local_5c[1] = 0;
  local_5c[2] = 0;
  SegmentCount_Splat3(0);
  if (*(int *)(param_1 + 0x88) != 0) {
    puVar2 = (undefined4 *)M2Model_CopyBoundBox(local_1c);
    puVar4 = local_44;
    for (iVar3 = 6; iVar3 != 0; iVar3 = iVar3 + -1) {
      *puVar4 = *puVar2;
      puVar2 = puVar2 + 1;
      puVar4 = puVar4 + 1;
    }
    puVar2 = (undefined4 *)M2Model_StoreBoundCenter(local_14);
    local_2c = *puVar2;
    local_28 = puVar2[1];
    local_24 = puVar2[2];
    local_20 = (float)puVar2[3];
    puVar2 = (undefined4 *)M2Model_CopyBoxAtD0(local_1c);
    puVar4 = local_5c;
    for (iVar3 = 6; iVar3 != 0; iVar3 = iVar3 + -1) {
      *puVar4 = *puVar2;
      puVar2 = puVar2 + 1;
      puVar4 = puVar4 + 1;
    }
  }
  puVar2 = (undefined4 *)TransformOfAPoint(param_1 + 0xcc);
  *(undefined4 *)(param_1 + 0x5c) = *puVar2;
  *(undefined4 *)(param_1 + 0x60) = puVar2[1];
  uVar1 = puVar2[2];
  *(float *)(param_1 + 0x68) = local_20 * *(float *)(param_1 + 0x30);
  *(undefined4 *)(param_1 + 100) = uVar1;
  Aabb6_DupPoint30ThenAccum20(param_1 + 0x44);
  Aabb6_DupPoint30ThenAccum20(param_1 + 0x14c);
  return;
}


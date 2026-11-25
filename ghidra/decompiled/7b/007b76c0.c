
void __thiscall Pose_ApplyDeltaIfBit2StorePrev(int param_1,undefined4 *param_2,float *param_3,int param_4)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined1 local_84 [64];
  undefined4 local_44 [4];
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  float local_14;
  float local_10;
  float local_c;
  
  if ((*(byte *)(param_1 + 0x148) & 4) != 0) {
    puVar3 = local_44;
    for (iVar2 = 0x10; iVar2 != 0; iVar2 = iVar2 + -1) {
      *puVar3 = *param_2;
      param_2 = param_2 + 1;
      puVar3 = puVar3 + 1;
    }
    local_14 = local_14 + *param_3;
    local_10 = local_10 + param_3[1];
    local_c = local_c + param_3[2];
    if (param_4 != 0) {
      uVar1 = Mat44_StoreScaledRigidInverse(local_84,0x3f800000);
      Mat4_CopyProduct16(uVar1);
    }
    *(float *)(param_1 + 0x2c) = *param_3;
    *(float *)(param_1 + 0x30) = param_3[1];
    *(float *)(param_1 + 0x34) = param_3[2];
    if ((*(uint *)(param_1 + 0x148) & 1) == 0) {
      *(float *)(param_1 + 0x20) = local_14;
      *(float *)(param_1 + 0x24) = local_10;
      *(float *)(param_1 + 0x28) = local_c;
      *(undefined4 *)(param_1 + 0x94) = local_24;
      *(undefined4 *)(param_1 + 0x98) = local_20;
      *(undefined4 *)(param_1 + 0x9c) = local_1c;
      *(undefined4 *)(param_1 + 0x7c) = local_34;
      *(undefined4 *)(param_1 + 0x80) = local_30;
      *(undefined4 *)(param_1 + 0x84) = local_2c;
      *(undefined4 *)(param_1 + 0x1c) = 0;
      *(uint *)(param_1 + 0x148) = *(uint *)(param_1 + 0x148) | 1;
    }
    else {
      *(float *)(param_1 + 0x20) = *(float *)(param_1 + 0x14c);
      *(undefined4 *)(param_1 + 0x24) = *(undefined4 *)(param_1 + 0x150);
      *(undefined4 *)(param_1 + 0x28) = *(undefined4 *)(param_1 + 0x154);
      *(undefined4 *)(param_1 + 0x94) = *(undefined4 *)(param_1 + 0xa0);
      *(undefined4 *)(param_1 + 0x98) = *(undefined4 *)(param_1 + 0xa4);
      *(undefined4 *)(param_1 + 0x9c) = *(undefined4 *)(param_1 + 0xa8);
      *(undefined4 *)(param_1 + 0x7c) = *(undefined4 *)(param_1 + 0x88);
      *(undefined4 *)(param_1 + 0x80) = *(undefined4 *)(param_1 + 0x8c);
      *(undefined4 *)(param_1 + 0x84) = *(undefined4 *)(param_1 + 0x90);
    }
    *(float *)(param_1 + 0x14c) = local_14;
    *(float *)(param_1 + 0x150) = local_10;
    *(float *)(param_1 + 0x154) = local_c;
    *(undefined4 *)(param_1 + 0xa0) = local_24;
    *(undefined4 *)(param_1 + 0xa4) = local_20;
    *(undefined4 *)(param_1 + 0xa8) = local_1c;
    *(undefined4 *)(param_1 + 0x88) = local_34;
    *(undefined4 *)(param_1 + 0x8c) = local_30;
    *(undefined4 *)(param_1 + 0x90) = local_2c;
  }
  return;
}



int __fastcall M2Light_Construct(int param_1)

{
  M2_ZeroVec3();
  SegmentCount_Splat3(0);
  *(undefined4 *)(param_1 + 0xc) = 0;
  *(undefined4 *)(param_1 + 0x10) = 0;
  *(undefined4 *)(param_1 + 0x14) = 0;
  M2_ZeroVec3Pair();
  *(undefined4 *)(param_1 + 0x30) = 0;
  *(undefined4 *)(param_1 + 0x34) = 0;
  *(undefined4 *)(param_1 + 0x38) = 0;
  *(undefined4 *)(param_1 + 0x3c) = 0;
  M2_ZeroVec3();
  *(undefined4 *)(param_1 + 0x4c) = 0;
  M2_ZeroVec3();
  SegmentCount_Splat3(0);
  *(undefined4 *)(param_1 + 0x5c) = 0;
  *(undefined4 *)(param_1 + 0x60) = 0;
  *(undefined4 *)(param_1 + 100) = 0;
  M2_ZeroVec3Pair();
  M2_ZeroVec3();
  *(undefined4 *)(param_1 + 0x8c) = 0;
  M2_ZeroVec3();
  *(undefined4 *)(param_1 + 0x9c) = 0;
  M2_ZeroVec3();
  *(undefined4 *)(param_1 + 0xac) = 0;
  M2_ZeroVec3();
  *(undefined4 *)(param_1 + 0xbc) = 0;
  M2_ZeroVec3();
  *(undefined4 *)(param_1 + 0xcc) = 0;
  M2_ZeroVec3();
  *(undefined4 *)(param_1 + 0xdc) = 0;
  M2_ZeroVec3();
  *(undefined1 *)(param_1 + 0xec) = 0;
  M2_ZeroVec3();
  *(undefined1 *)(param_1 + 0xfc) = 0;
  M2Light_ResetDefaults();
  *(undefined4 *)(param_1 + 0x100) = 1;
  return param_1;
}



bool __thiscall
Camera_CollideMapGroup(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,uint param_5,
            ushort param_6)

{
  bool bVar1;
  undefined1 local_44 [24];
  undefined4 *local_2c;
  int local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  ushort local_18;
  int local_14;
  undefined4 **local_10;
  int local_c;
  undefined4 local_8;
  
  local_28 = *(int *)(param_1 + 0xc4);
  local_2c = &local_8;
  local_20 = *(undefined4 *)(param_1 + 200);
  local_18 = param_6 | 0x80;
  local_c = DAT_00c5a474;
  local_24 = *(undefined4 *)(param_1 + 0xd0);
  local_8 = 0;
  local_1c = param_3;
  Aabb6_MinMaxOfVec3Span(8);
  local_14 = param_1 + 0x44;
  local_10 = &local_2c;
  CollideKd_SplitOrEnqueueTris(0,local_44,param_1 + 0x90);
  WmoBatch_PushCe66fcIndices(param_2,&local_2c,param_4,local_8);
  if ((param_5 & 0xf0000) != 0) {
    Collide_EmitOverlapTris_Flag1000(param_2,param_3,param_4,param_5);
  }
  bVar1 = DAT_00c5a474 != local_c;
  while (DAT_00ce26e0 != 0) {
    DAT_00ce26e0 = DAT_00ce26e0 + -1;
    *(byte *)(local_28 + (uint)*(ushort *)(&DAT_00ce26e8 + DAT_00ce26e0 * 2) * 2) =
         *(byte *)(local_28 + (uint)*(ushort *)(&DAT_00ce26e8 + DAT_00ce26e0 * 2) * 2) & 0x7f;
  }
  DAT_00ce26e0 = 0;
  DAT_00ce66fc = 0;
  return bVar1;
}



bool __thiscall Wmo_AabbQueryCountOnly(int param_1,undefined4 param_2,undefined4 param_3,ushort param_4)

{
  byte *pbVar1;
  int iVar2;
  bool bVar3;
  undefined4 local_24;
  int local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  ushort local_10;
  int local_c;
  undefined4 *local_8;
  
  local_18 = *(undefined4 *)(param_1 + 200);
  local_1c = *(undefined4 *)(param_1 + 0xd0);
  local_10 = param_4 | 0x80;
  local_c = param_1 + 0x44;
  local_20 = *(int *)(param_1 + 0xc4);
  local_8 = &local_24;
  local_24 = 0;
  local_14 = param_2;
  BspNode_WalkAabbQueueTris(0,param_2,param_1 + 0x90);
  bVar3 = DAT_00ce66fc != 0;
  while (DAT_00ce26e0 != 0) {
    iVar2 = DAT_00ce26e0 * 2;
    DAT_00ce26e0 = DAT_00ce26e0 + -1;
    pbVar1 = (byte *)(local_20 + (uint)*(ushort *)(&DAT_00ce26e6 + iVar2) * 2);
    *pbVar1 = *pbVar1 & 0x7f;
  }
  DAT_00ce26e0 = 0;
  DAT_00ce66fc = 0;
  return bVar3;
}


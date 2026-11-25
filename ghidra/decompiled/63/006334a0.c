
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint __thiscall Collide_Flag26BehindOrNear(int param_1,int param_2,undefined4 *param_3)

{
  float fVar1;
  char cVar2;
  int iVar3;
  int iVar4;
  byte bVar5;
  
  *param_3 = 0;
  cVar2 = Unit_C_AllowsWidePitch();
  iVar4 = param_2 * 0x34;
  if (cVar2 == '\0') {
    fVar1 = *(float *)(iVar4 + 8 + DAT_00c4e534);
    bVar5 = fVar1 < _DAT_0080e000 | (byte)((ushort)((ushort)(fVar1 == _DAT_0080e000) << 0xe) >> 8);
  }
  else {
    fVar1 = *(float *)(iVar4 + 8 + DAT_00c4e534);
    bVar5 = fVar1 < _DAT_0080dffc | (byte)((ushort)((ushort)(fVar1 == _DAT_0080dffc) << 0xe) >> 8);
  }
  if ((POPCOUNT(bVar5) & 1U) == 0) {
    iVar4 = Collide_PointBehindTriPlanes();
    if (iVar4 != 0) {
      *(uint *)(param_1 + 0x40) = *(uint *)(param_1 + 0x40) & 0xfbffffff;
    }
    return 1;
  }
  if (DAT_007ffd74 <= *(float *)(iVar4 + 8 + DAT_00c4e534)) {
    return *(uint *)(param_1 + 0x40) & 0x4000000;
  }
  iVar3 = Collide_RecordDotNearAnyOfFour(param_2);
  if (iVar3 == 0) {
    return *(uint *)(param_1 + 0x40) & 0x4000000;
  }
  if ((*(uint *)(param_1 + 0x40) & 0x4000000) != 0) {
    *param_3 = 1;
    *(uint *)(param_1 + 0x40) = *(uint *)(param_1 + 0x40) & 0xfbffffff;
  }
  fVar1 = -*(float *)(iVar4 + DAT_00c4e534 + 8);
  if (fVar1 < _DAT_0080dffc != (fVar1 == _DAT_0080dffc)) {
    return 0;
  }
  return 1;
}


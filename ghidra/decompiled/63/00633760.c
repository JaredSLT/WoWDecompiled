
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __fastcall Collide_OkUnlessBehindSteep(undefined4 param_1,int param_2)

{
  float fVar1;
  char cVar2;
  int iVar3;
  byte bVar4;
  
  cVar2 = Unit_C_AllowsWidePitch();
  if (cVar2 == '\0') {
    fVar1 = *(float *)(param_2 * 0x34 + 8 + DAT_00c4e534);
    bVar4 = fVar1 < _DAT_0080e000 | (byte)((ushort)((ushort)(fVar1 == _DAT_0080e000) << 0xe) >> 8);
  }
  else {
    fVar1 = *(float *)(param_2 * 0x34 + 8 + DAT_00c4e534);
    bVar4 = fVar1 < _DAT_0080dffc | (byte)((ushort)((ushort)(fVar1 == _DAT_0080dffc) << 0xe) >> 8);
  }
  if ((POPCOUNT(bVar4) & 1U) == 0) {
    iVar3 = Collide_PointBehindTriPlanes();
    if (iVar3 != 0) {
      return 0;
    }
  }
  return 1;
}


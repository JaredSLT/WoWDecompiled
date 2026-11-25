
int __fastcall TTGlyph_LoadSbitOrOutline(int param_1,int param_2,undefined2 param_3,uint param_4)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int local_b0 [4];
  uint local_a0;
  undefined4 local_98;
  undefined4 local_60;
  int local_14;
  byte local_10;
  byte local_f;
  char local_e;
  char local_d;
  undefined4 local_c;
  undefined4 local_8;
  
  iVar2 = *(int *)(param_2 + 4);
  local_8 = *(undefined4 *)(iVar2 + 0x68);
  iVar1 = *(int *)(iVar2 + 0x210);
  if (((param_1 == 0) || ((param_4 & 1) != 0)) || (local_14 = param_1, (param_4 & 0x400) != 0)) {
    param_4 = param_4 | 0xb;
    local_14 = 0;
  }
  *(undefined4 *)(param_2 + 0x80) = 0;
  if (((local_14 != 0) && (*(int *)(local_14 + 0x54) != 0xffff)) &&
     ((*(int *)(iVar1 + 0x5c) != 0 && ((param_4 & 8) == 0)))) {
    iVar1 = (**(code **)(iVar1 + 0x60))(param_3,param_4,local_8,param_2 + 0x4c,&local_10);
    if (iVar1 == 0) {
      *(undefined2 *)(param_2 + 0x6e) = 0;
      *(undefined2 *)(param_2 + 0x6c) = 0;
      *(uint *)(param_2 + 0x18) = (uint)local_f << 6;
      *(uint *)(param_2 + 0x1c) = (uint)local_10 << 6;
      *(int *)(param_2 + 0x20) = (int)local_e << 6;
      *(int *)(param_2 + 0x24) = (int)local_d << 6;
      *(uint *)(param_2 + 0x28) = (local_c & 0xff) << 6;
      iVar2 = (int)(char)(local_c >> 8);
      *(int *)(param_2 + 0x2c) = iVar2 << 6;
      *(int *)(param_2 + 0x30) = (int)local_c._2_1_ << 6;
      *(uint *)(param_2 + 0x34) = (local_c >> 0x18) << 6;
      *(undefined4 *)(param_2 + 0x48) = 0x62697473;
      if ((param_4 & 0x10) != 0) {
        *(int *)(param_2 + 100) = iVar2;
        *(int *)(param_2 + 0x68) = (int)local_c._2_1_;
        return 0;
      }
      *(int *)(param_2 + 100) = (int)local_e;
      *(int *)(param_2 + 0x68) = (int)local_d;
      return 0;
    }
  }
  iVar1 = (**(code **)(iVar2 + 0x1f8))(local_8,0);
  if (iVar1 == 0) {
    piVar3 = local_b0;
    for (iVar1 = 0x27; iVar1 != 0; iVar1 = iVar1 + -1) {
      *piVar3 = 0;
      piVar3 = piVar3 + 1;
    }
    local_b0[3] = *(undefined4 *)(*(int *)(iVar2 + 0x60) + 0x24);
    Outline_ZeroCountsAndCopy();
    StoreDeltaShortsAndScaledPtrs(0,0);
    StoreDeltaShortsAndScaledPtrs(0,0);
    *(undefined4 *)(param_2 + 0x7c) = 0;
    if ((local_14 != 0) && (*(ushort *)(local_14 + 0xe) < 0x18)) {
      *(undefined4 *)(param_2 + 0x7c) = 0x100;
    }
    local_a0 = param_4;
    local_b0[1] = local_14;
    local_98 = local_8;
    local_b0[0] = iVar2;
    local_b0[2] = param_2;
    local_60 = FT_Stream_GetPos();
    *(undefined4 *)(param_2 + 0x48) = 0x6f75746c;
    *(undefined4 *)(param_2 + 0x80) = 0;
    iVar1 = TTGlyph_LoadSimpleOrRecurse();
    if (iVar1 == 0) {
      TTGlyph_MetricsUnlessCompTag();
    }
  }
  return iVar1;
}


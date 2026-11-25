
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint __fastcall Corpse_C_HeightOverZ(undefined4 param_1,int param_2)

{
  int iVar1;
  uint uVar2;
  ushort uVar3;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  undefined1 local_10 [4];
  undefined4 local_c;
  float local_8;
  
  local_c = 0xf;
  local_8 = 0.0;
  local_1c = 0;
  local_18 = 0;
  local_14 = 0;
  iVar1 = Liquid_CopySurfaceIfBit20(&local_8,&local_1c,local_10);
  uVar2 = 0;
  if (iVar1 != 0) {
    local_8 = local_8 - *(float *)(param_2 + 8);
    uVar3 = (ushort)(local_8 < _DAT_0080abfc) << 8 |
            (ushort)(NAN(local_8) || NAN(_DAT_0080abfc)) << 10 |
            (ushort)(local_8 == _DAT_0080abfc) << 0xe;
    uVar2 = (uint)uVar3;
    if (local_8 >= _DAT_0080abfc && (local_8 == _DAT_0080abfc) == 0) {
      return CONCAT31((uint3)(byte)(uVar3 >> 8),1);
    }
  }
  return uVar2;
}


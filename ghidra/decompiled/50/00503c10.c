
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall CSimpleModel_MaskSoundFromExtents(int param_1,undefined4 param_2)

{
  undefined1 local_58 [16];
  float local_48;
  float local_44;
  float local_3c;
  float local_38;
  undefined4 local_1c;
  float local_18;
  float local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  CSimpleModel_Ce00ThenCreateCamera(param_2);
  if (*(int *)(param_1 + 0x31c) != 0) {
    SegmentCount_Splat3(0);
    SegmentCount_Splat3(0);
    local_10 = 0;
    local_c = 0;
    local_8 = 0;
    StoreVec3AndScalar(&local_10,0);
    M2Model_FillSequenceInfo(0,0,local_58);
    local_18 = (local_3c - local_48) * _DAT_00808300;
    local_1c = 0;
    local_14 = (local_38 - local_44) * _DAT_007ffa24;
    SoundFileRecord_MaskVec3OrError57(&local_1c,0);
  }
  return;
}


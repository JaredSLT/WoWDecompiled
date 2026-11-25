
void __thiscall Unit_C_StoreIdentityAtBcOrFallback(int param_1,undefined4 param_2)

{
  uint uVar1;
  undefined4 local_44;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  uVar1 = *(uint *)(*(int *)(param_1 + 0x118) + 0x40);
  if (((uVar1 & 0x200000) != 0) && ((uVar1 & 3) != 0)) {
    local_44 = 0x3f800000;
    local_40 = 0;
    local_3c = 0;
    local_38 = 0;
    local_34 = 0;
    local_30 = 0x3f800000;
    local_2c = 0;
    local_28 = 0;
    local_24 = 0;
    local_20 = 0;
    local_1c = 0x3f800000;
    local_18 = 0;
    local_14 = 0;
    local_10 = 0;
    local_c = 0;
    local_8 = 0x3f800000;
    Mat44_AnglesScaleAndTranslation(&local_44);
    M2Model_StoreMatrixAtBc(&local_44);
    return;
  }
  UnitVis_EaseField104AndPushModel(param_2);
  return;
}


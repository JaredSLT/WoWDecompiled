
void __thiscall Unit_C_OnModelMountAttachment(int *param_1,int param_2)

{
  int iVar1;
  undefined8 uVar2;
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
  
  UnitVis_RebuildIfArgIsDcOrD8(param_2);
  if (*(int *)(param_1[0x46] + 0x38) != 0 || *(int *)(param_1[0x46] + 0x3c) != 0) {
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
    uVar2 = (**(code **)(*param_1 + 0x24))();
    Movement_C_MatrixAtObject(uVar2);
    M2Model_StoreMatrix13cApply(&local_44);
  }
  if (param_2 == param_1[0x36]) {
    param_1[0x356] = param_1[0x356] & 0xfffffe7f;
    iVar1 = M2Model_HasKeyBone(4);
    if (iVar1 != 0) {
      param_1[0x356] = param_1[0x356] | 0x80;
    }
    iVar1 = M2Model_HasKeyBone(6);
    if (iVar1 != 0) {
      param_1[0x356] = param_1[0x356] | 0x100;
    }
    if ((char)param_1[0x356] < '\0') {
      param_1[0x357] = 4;
      Unit_C_LinkModelAtBone1dOr12();
    }
    else if ((param_1[0x356] & 0x100U) == 0) {
      param_1[0x357] = -1;
      Unit_C_LinkModelAtBone1dOr12();
    }
    else {
      param_1[0x357] = 6;
      Unit_C_LinkModelAtBone1dOr12();
    }
  }
  else if (param_2 == param_1[0x37]) {
    iVar1 = M2Model_HasAttachment(0);
    if (iVar1 == 0) {
      HText_FormatOrError57(2,0x10,s_MOUNTDISPLAYIDNOMOUNTATTACHMENT__00861010,
                   *(undefined4 *)(param_1[0x44] + 0x1fc));
    }
  }
  iVar1 = Object_TestE4Mask4();
  if (iVar1 != 0) {
    Unit_C_SelectAnimThenPlayOrCamera(0xffffffff);
  }
  iVar1 = param_1[0x37];
  if (iVar1 == 0) {
    iVar1 = param_1[0x36];
  }
  if (param_2 == iVar1) {
    Unit_C_StoreCf0FromBoundsSqrt(param_2);
  }
  return;
}



void __fastcall Unit_C_RefreshSheathFromField34f(int *param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  
  iVar1 = param_1[0x34f];
  if (iVar1 != 0) {
    if (iVar1 == 1) {
      iVar1 = (**(code **)(*param_1 + 0x98))(0,0);
      iVar2 = (**(code **)(*param_1 + 0x98))(1,0);
      if (iVar1 == 0) {
        Unit_C_SheathMainhandAnim59Or5a();
      }
      else {
        if ((1 << (*(byte *)(iVar1 + 4) & 0x1f) & 0x88U) == 0) {
          uVar3 = 0x59;
        }
        else {
          uVar3 = 0x5a;
        }
        CommandOpcode(3,uVar3,0xffffffff,0,0x3f800000,1,1);
        param_1[0x356] = param_1[0x356] & 0xffefffff;
      }
      if (iVar2 != 0) {
        if ((1 << (*(byte *)(iVar2 + 4) & 0x1f) & 0x88U) == 0) {
          uVar3 = 0x59;
        }
        else {
          uVar3 = 0x5a;
        }
        CommandOpcode(2,uVar3,0xffffffff,0,0x3f800000,1,1);
        param_1[0x356] = param_1[0x356] & 0xffdfffff;
        return;
      }
    }
    else {
      if (iVar1 != 2) {
        return;
      }
      M2Scene_ReleaseNodeIf1d0(0x23);
      if ((param_1[0x34c] != 0) && ((*(uint *)(param_1[2] + 8) >> 4 & 1) != 0)) {
        CharComponent_ClearEquipSlot4a8(0xb);
      }
      iVar1 = Unit_C_FollowInteraction();
      if (iVar1 == 0) {
        Unit_C_EndInteraction(0,1);
      }
      iVar1 = (**(code **)(*param_1 + 0x98))(2,0);
      if (iVar1 == 0) goto LAB_00611ce6;
      if ((*(char *)(iVar1 + 3) != '\x1a') && (*(char *)(iVar1 + 3) != '\x19')) {
        CommandOpcode(2,0x59,0xffffffff,0,0x3f800000,1,1);
        param_1[0x356] = param_1[0x356] & 0xffdfffff;
        Unit_C_SheathMainhandAnim59Or5a();
        return;
      }
      CommandOpcode(3,0x59,0xffffffff,0,0x3f800000,1,1);
      param_1[0x356] = param_1[0x356] & 0xffefffff;
    }
    Unit_C_SheathOffhandAnim59Or5a();
    return;
  }
LAB_00611ce6:
  Unit_C_SheathBothOrBits300000();
  return;
}


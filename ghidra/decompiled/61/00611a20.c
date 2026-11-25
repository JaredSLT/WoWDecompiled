
void __fastcall Unit_C_SheathBothOrBits300000(int *param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  
  if (param_1[0x350] == 1) {
    iVar1 = (**(code **)(*param_1 + 0x98))(0,0);
    iVar2 = (**(code **)(*param_1 + 0x98))(1,0);
    if (iVar1 != 0) {
      if ((1 << (*(byte *)(iVar1 + 4) & 0x1f) & 0x88U) == 0) {
        uVar4 = 0x59;
      }
      else {
        uVar4 = 0x5a;
      }
      CommandOpcode(3,uVar4,0xffffffff,0,0x3f800000,1,1);
    }
    if (iVar2 == 0) goto LAB_00611b48;
    if ((1 << (*(byte *)(iVar2 + 4) & 0x1f) & 0x88U) == 0) {
LAB_00611b3f:
      uVar4 = 0x59;
    }
    else {
      uVar4 = 0x5a;
    }
LAB_00611b41:
    uVar3 = 2;
  }
  else {
    if (param_1[0x350] != 2) goto LAB_00611b48;
    iVar1 = (**(code **)(*param_1 + 0x98))(2,0);
    if (iVar1 == 0) goto LAB_00611b48;
    Player_C_LoadSheathWeaponModel(1);
    if ((*(char *)(iVar1 + 3) != '\x1a') && (*(char *)(iVar1 + 3) != '\x19')) {
      if ((1 << (*(byte *)(iVar1 + 4) & 0x1f) & 0x88U) == 0) goto LAB_00611b3f;
      uVar4 = 0x5a;
      goto LAB_00611b41;
    }
    if ((1 << (*(byte *)(iVar1 + 4) & 0x1f) & 0x88U) == 0) {
      uVar4 = 0x59;
      uVar3 = 3;
    }
    else {
      uVar4 = 0x5a;
      uVar3 = 3;
    }
  }
  CommandOpcode(uVar3,uVar4,0xffffffff,0,0x3f800000,1,1);
LAB_00611b48:
  param_1[0x356] = param_1[0x356] | 0x300000;
  return;
}


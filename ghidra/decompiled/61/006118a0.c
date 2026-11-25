
undefined4 __fastcall Unit_C_SheathMainhandAnim59Or5a(int *param_1)

{
  int iVar1;
  byte bVar2;
  
  param_1[0x356] = param_1[0x356] | 0x100000;
  if (param_1[0x34f] == 0) {
    return 0;
  }
  if (param_1[0x350] == 1) {
    iVar1 = (**(code **)(*param_1 + 0x98))(0,0);
    if (iVar1 != 0) {
      bVar2 = *(byte *)(iVar1 + 4);
LAB_00611918:
      if ((1 << (bVar2 & 0x1f) & 0x88U) != 0) {
        CommandOpcode(3,0x5a,0xffffffff,0,0x3f800000,1,1);
        return 1;
      }
      CommandOpcode(3,0x59,0xffffffff,0,0x3f800000,1,1);
      return 1;
    }
  }
  else if (param_1[0x350] == 2) {
    iVar1 = (**(code **)(*param_1 + 0x98))(2,0);
    if ((iVar1 != 0) && ((*(char *)(iVar1 + 3) == '\x1a' || (*(char *)(iVar1 + 3) == '\x19')))) {
      Player_C_LoadSheathWeaponModel(1);
      bVar2 = *(byte *)(iVar1 + 4);
      goto LAB_00611918;
    }
  }
  return 0;
}


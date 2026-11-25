
void __thiscall Unit_C_ApplySheathSide(int *param_1,undefined4 param_2,undefined4 param_3,uint param_4)

{
  int iVar1;
  bool bVar2;
  
  (**(code **)(*param_1 + 0x98))(param_3,0);
  (**(code **)(*param_1 + 0x98))(2,0);
  bVar2 = (param_4 & param_1[0x356]) == 0;
  if (bVar2) {
    iVar1 = param_1[0x34f];
  }
  else {
    iVar1 = param_1[0x350];
  }
  if (iVar1 == 2) {
    Player_C_LoadSheathWeaponModel(bVar2);
  }
  else {
    Unit_C_RelinkSheathSlotModel(param_3,bVar2);
  }
  SheatheSound_PlayIfMasterOn(param_2);
  thunk_PortraitButton_WatchGuid();
  return;
}


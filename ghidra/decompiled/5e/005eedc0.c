
void __thiscall Player_C_RefreshWeaponSheath(int *param_1,undefined4 param_2,int param_3)

{
  undefined4 uVar1;
  int iVar2;
  
  if (param_3 == 0xf) {
    uVar1 = 0;
  }
  else {
    if (param_3 != 0x10) {
      return;
    }
    uVar1 = 1;
  }
  iVar2 = (**(code **)(*param_1 + 0x98))(uVar1,0);
  if (iVar2 != 0) {
    if (param_1[0x350] == 0) {
      uVar1 = Item_SelectAttachId();
      Portrait_LinkModelsWatchGuidIfSlot(param_2,uVar1);
      return;
    }
    if (param_3 == 0xf) {
      Portrait_LinkModelsWatchGuidIfSlot(param_2,1);
      return;
    }
    iVar2 = Item_C_StatsTextAt2c();
    Portrait_LinkModelsWatchGuidIfSlot(param_2,-(iVar2 != 0xe) & 2);
  }
  return;
}


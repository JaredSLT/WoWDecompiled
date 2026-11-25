
void __thiscall Unit_C_RefreshVirtualWeapon(int *param_1,int param_2)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  
  iVar1 = (**(code **)(*param_1 + 0x98))(param_2,0);
  if (iVar1 != 0) {
    uVar2 = (uint)*(byte *)(iVar1 + 4);
    uVar3 = (uint)(*(char *)(iVar1 + 3) == '\x0e');
    uVar4 = CONCAT31((int3)((uint)param_1[0x350] >> 8),param_1[0x350] == 0);
    uVar5 = *(undefined4 *)(&DAT_00860a50 + param_2 * 4);
    iVar1 = param_2;
    (**(code **)(*param_1 + 0x9c))(param_2,uVar5,uVar2,uVar4,uVar3,0);
    Item_LoadWeaponOrShieldObjectComponent(iVar1,uVar5,uVar2,uVar4,uVar3);
    Unit_C_RebuildAttachEffectAt34d(param_1[0x36],param_2);
    return;
  }
  Item_SelectAttachThenUpdate_Slots14to18(0,0);
  return;
}


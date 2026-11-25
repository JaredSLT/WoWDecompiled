
void __thiscall Item_LoadOffhandComponentSlot16(int param_1,int param_2)

{
  int iVar1;
  
  if (((-1 < param_2) && (param_2 <= DAT_00c0dc14)) &&
     (iVar1 = *(int *)(DAT_00c0dc10 + param_2 * 4), iVar1 != 0)) {
    *(int *)(param_1 + 0x4dc) = iVar1;
    Item_LoadWeaponOrShieldObjectComponent(0x10,0,0,0,0);
  }
  return;
}


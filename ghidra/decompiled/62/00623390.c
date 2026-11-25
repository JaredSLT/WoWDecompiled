
void __thiscall Unit_C_PlayFootfallSound(int *param_1,undefined4 param_2)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  
  if ((((*(byte *)(param_1[0x44] + 0x213) & 2) == 0) && ((param_1[0x27a] & 0x40000000U) == 0)) &&
     (((*(uint *)(param_1[2] + 8) >> 4 & 1) == 0 || ((*(uint *)(param_1[0x39a] + 8) >> 4 & 1) == 0))
     )) {
    (**(code **)(*param_1 + 0x8c))();
    iVar1 = Unit_C_ActiveSoundRow();
    if ((((iVar1 != 0) && (*(int *)(iVar1 + 0x24) != 0)) && (DAT_00c4e140 != 0)) &&
       (*(int *)(DAT_00c4e140 + 0x28) != 0)) {
      iVar1 = Unit_C_ModelSizeClass();
      uVar2 = (uint)(2 < iVar1);
      uVar3 = Vec3_ZInSurfaceSlab(param_2);
      MasterSoundEffects_PlayInRadius(param_1[0x318],uVar3,uVar2);
    }
  }
  return;
}



void __thiscall UnitCombat_C_PresentAttackerState(int *param_1,undefined4 *param_2)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  undefined4 local_20;
  undefined4 local_1c;
  
  if ((*(byte *)(param_1[0x44] + 0x224) & 1) == 0) {
    UnitCombat_C_LogAttackerState(param_2);
    if ((param_2[4] & 2) != 0) {
      Unit_C_PlayHitReactAnim(param_2[4] & 0x80);
      if ((param_2[5] != 0) && ((param_2[0x29] == 1 || (param_2[0x29] == 4)))) {
        local_20 = *param_2;
        local_1c = param_2[1];
        UnitCombat_C_AddHitEffect90(&local_20,param_2[4] & 0x2000);
      }
    }
    iVar1 = param_2[0x29];
    if (iVar1 == 3) {
      uVar3 = (**(code **)(*param_1 + 0x14))(&local_20);
      UnitSound_C_PlaySwingHit(0,param_2,uVar3);
    }
    else if (iVar1 == 5) {
      uVar3 = (**(code **)(*param_1 + 0x14))(&local_20);
      UnitSound_C_PlaySwingHit(1,param_2,uVar3);
    }
    else if (iVar1 == 8) {
      (**(code **)(*param_1 + 0x14))(&local_20);
      UnitCombat_PlayShieldWood();
    }
    uVar2 = param_2[4];
    if (((uVar2 & 0x60) == 0) && (param_2[0x29] != 7)) {
      if ((uVar2 & 2) != 0) {
        if ((char)(uVar2 >> 8) < '\0') {
          (**(code **)(*param_1 + 0x88))(9,0);
          return;
        }
        if ((char)uVar2 < '\0') {
          (**(code **)(*param_1 + 0x88))(3,0);
          return;
        }
        if ((uVar2 & 0x10) == 0) {
          (**(code **)(*param_1 + 0x88))(2,0);
          return;
        }
      }
    }
    else {
      (**(code **)(*param_1 + 0x14))(&local_20);
      UnitCombat_PlayAbsorbGetHit();
    }
  }
  return;
}


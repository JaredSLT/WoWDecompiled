
int __thiscall Unit_C_SelectFirstMatchingAnimId(int param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  int local_8;
  
  local_8 = 0xd0;
  iVar1 = Unit_C_StoreDeathAnimIfDead(param_2,&local_8);
  iVar2 = local_8;
  if ((iVar1 == 0) && (iVar1 = Unit_C_StoreSubmergedAnimIfStand9(param_2,&local_8), iVar2 = local_8, iVar1 == 0)) {
    if ((((*(uint *)(param_1 + 0x9e8) & 0x2000) != 0) &&
        ((*(uint *)(param_1 + 0x9e8) & 0x4000) != 0)) ||
       (((*(uint *)(*(int *)(param_1 + 0x118) + 0x40) & 0x2000) != 0 &&
        (*(float *)(*(int *)(param_1 + 0x118) + 0xa0) != DAT_007ffd74)))) {
      return 0xd0;
    }
    iVar1 = Unit_C_SelectMoveAnimId(param_2,&local_8);
    iVar2 = local_8;
    if (((((((iVar1 == 0) && (iVar1 = Unit_C_StoreLootAnim32IfAllowed(param_2,&local_8), iVar2 = local_8, iVar1 == 0))
           && (iVar1 = Unit_C_BloodRowOrMask1f(param_2,&local_8), iVar2 = local_8, iVar1 == 0)) &&
          ((iVar1 = GuidGate_Store29OrV98TypeByte(param_2,&local_8), iVar2 = local_8, iVar1 == 0 &&
           (iVar1 = Unit_C_StoreSheathAnimBOrC(param_2,&local_8), iVar2 = local_8, iVar1 == 0)))) &&
         ((iVar1 = Unit_C_StoreRangedReadyAnim(param_2,&local_8), iVar2 = local_8, iVar1 == 0 &&
          ((iVar1 = Unit_C_StoreStandStateAnim(param_2,&local_8), iVar2 = local_8, iVar1 == 0 &&
           (iVar1 = Unit_C_StoreField238Anim(param_2,&local_8), iVar2 = local_8, iVar1 == 0)))))) &&
        (iVar2 = *(int *)(param_1 + 0xd64), *(int *)(param_1 + 0xd64) == -1)) &&
       (iVar2 = local_8, *(int *)(param_1 + 0xd68) == -1)) {
      Unit_C_StoreIdleAnim(&local_8);
      iVar2 = local_8;
    }
  }
  return iVar2;
}


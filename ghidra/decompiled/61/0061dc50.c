
undefined4 __thiscall CMissile_ImpactOnTarget(int param_1,int param_2,int param_3,int param_4)

{
  char cVar1;
  int iVar2;
  
  if (*(int *)(*(int *)(param_2 + 0x110) + 0x40) < 1) {
    Unit_C_StandAnimUnlessDeath();
  }
  else {
    Unit_C_PlayHitReactAnim(0);
  }
  if ((param_3 != 0) && (param_4 != 0)) {
    iVar2 = *(int *)(param_4 + 0xc);
    if ((-1 < iVar2) &&
       ((iVar2 <= DAT_00c0d750 && (iVar2 = *(int *)(DAT_00c0d74c + iVar2 * 4), iVar2 != 0)))) {
      Unit_C_PlaySpellVisualKit(param_3,iVar2,1,0);
    }
    iVar2 = *(int *)(param_4 + 0x10);
    if ((((-1 < iVar2) && (iVar2 <= DAT_00c0d750)) &&
        (iVar2 = *(int *)(DAT_00c0d74c + iVar2 * 4), iVar2 != 0)) &&
       (0 < *(int *)(*(int *)(param_2 + 0x110) + 0x40))) {
      cVar1 = Unit_C_HasAuraSpell();
      if (cVar1 != '\0') {
        Unit_C_PlaySpellVisualKit(param_3,iVar2,2,0);
      }
    }
  }
  if (((*(int *)(param_1 + 0x3c) != -1) &&
      ((*(int *)(param_2 + 0xdc) != 0 || (*(int *)(param_2 + 0xd8) != 0)))) &&
     ((*(byte *)(param_1 + 0x38) & 4) != 0)) {
    iVar2 = CMissile_LinkTimedNode_OpcodeBf_StoreScale(param_2,5000);
    if (iVar2 != 0) {
      return 1;
    }
  }
  CMissile_FreeReasonAndReleaseChunk();
  return 0;
}


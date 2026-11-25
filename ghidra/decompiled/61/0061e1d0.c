
void __thiscall CMissile_OnArrival(int param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  undefined1 local_44 [48];
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  
  M2Model_CopyMatrixAtBc(local_44);
  local_14 = *(undefined4 *)(param_1 + 0x2c);
  local_10 = *(undefined4 *)(param_1 + 0x30);
  local_c = *(undefined4 *)(param_1 + 0x34);
  M2Model_StoreMatrixAtBc(local_44);
  if (*(int *)(param_1 + 0x44) != 0) {
    FmodSound_FadeFlagOrStopFreelist(0x3e19999a);
    *(undefined4 *)(param_1 + 0x44) = 0;
  }
  iVar2 = *(int *)(param_1 + 0x18);
  if (((iVar2 == 0) || (iVar2 < 0)) || (DAT_00c0d78c < iVar2)) {
    iVar2 = 0;
  }
  else {
    iVar2 = *(int *)(DAT_00c0d788 + iVar2 * 4);
  }
  if (iVar2 == 0) {
    iVar1 = 0;
  }
  else {
    iVar1 = Unit_BloodRowPtrOrAlt1d0();
  }
  if (param_2 == 0) {
    if ((iVar2 != 0) && (iVar1 != 0)) {
      CMissile_ApplyImpactKits(iVar2,iVar1);
      return;
    }
  }
  else if ((*(byte *)(param_1 + 0x38) & 1) != 0) {
    CMissile_ImpactOnTarget(param_2,iVar2,iVar1);
    return;
  }
  Resist_Immune_Effect_m2(param_2,param_3);
  return;
}



undefined4 __fastcall SpellVisual_WriteMissileAttachPos(undefined4 param_1,int *param_2,int param_3)

{
  int iVar1;
  int iVar2;
  undefined1 local_48 [64];
  int local_8;
  
  local_8 = param_2[0x36];
  if (((param_3 < 0) || (DAT_00c0d78c < param_3)) ||
     (iVar1 = *(int *)(DAT_00c0d788 + param_3 * 4), iVar1 == 0)) {
    iVar1 = M2Model_HasAttachment(0x22);
    if (iVar1 == 0) {
      (**(code **)(*param_2 + 0x14))(param_1);
      return param_1;
    }
    M2Model_TransformAttachPoint(param_1,0x22);
    return param_1;
  }
  SpellVisual_ReturnArg();
  if ((*(uint *)(param_2[2] + 8) >> 3 & 1) == 0) {
    iVar1 = Unit_BloodRowPtrOrAlt1d0();
  }
  else {
    iVar1 = Unit_C_FillSpellVisual64(iVar1,local_48);
  }
  iVar2 = M2Model_HasAttachment(*(undefined4 *)(&DAT_00860a18 + *(int *)(iVar1 + 0x24) * 4));
  if (iVar2 == 0) {
    (**(code **)(*param_2 + 0x14))(param_1);
    RetOnly_197();
    return param_1;
  }
  M2Model_TransformAttachPoint(param_1,*(undefined4 *)(&DAT_00860a18 + *(int *)(iVar1 + 0x24) * 4));
  RetOnly_197();
  return param_1;
}


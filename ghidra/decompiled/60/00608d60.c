
void __thiscall Unit_C_RebuildAttachEffectAt34d(int *param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  undefined4 uVar2;
  
  if ((param_3 == 0) || (param_3 == 1)) {
    if (param_1[param_3 + 0x34d] != 0) {
      EffectM2_DecCountReleaseThenFreelist();
    }
    param_1[param_3 + 0x34d] = 0;
    iVar1 = (**(code **)(*param_1 + 0x98))(param_3,0);
    if (iVar1 != 0) {
      uVar2 = Item_SelectAttachId();
      iVar1 = Unit_C_FindModelLinkBy1d0(uVar2);
      if (iVar1 != 0) {
        iVar1 = WTOBJECT_AllocRecord();
        param_1[param_3 + 0x34d] = iVar1;
      }
    }
  }
  return;
}


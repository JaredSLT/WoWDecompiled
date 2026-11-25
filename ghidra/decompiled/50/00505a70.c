
void __thiscall CharacterModelBase_CreateIndexedModel(int *param_1,int param_2)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  
  if (((param_2 != 0) && (iVar1 = *(int *)(param_2 + 0x2c), -1 < iVar1)) && (iVar1 <= DAT_00c0de94))
  {
    iVar1 = *(int *)(DAT_00c0de90 + iVar1 * 4);
    if (((iVar1 != 0) && (iVar1 = *(int *)(iVar1 + 4), -1 < iVar1)) &&
       ((iVar1 <= DAT_00c0de6c && (iVar1 = *(int *)(DAT_00c0de68 + iVar1 * 4), iVar1 != 0)))) {
      uVar3 = *(undefined4 *)(iVar1 + 8);
      uVar4 = 0;
      CSimpleModel_EnsureM2Scene(uVar3,0);
      iVar2 = M2Scene_CreateModel(uVar3,uVar4);
      if (iVar2 != 0) {
        M2_ReplaceTexturesFromTriplePath(iVar1);
        (**(code **)(*param_1 + 0x90))(iVar2);
        UnitModel_StoreFields70And78(CommandOpcode_RunUnlessSlot15,param_1,(int)param_1 >> 0x1f);
        CommandOpcode(0xffffffff,0,0xffffffff,0,0x3f800000,1,1);
        M2Model_Release();
      }
    }
  }
  return;
}


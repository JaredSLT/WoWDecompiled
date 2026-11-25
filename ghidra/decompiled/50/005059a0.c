
void __thiscall CharacterModelBase_ApplyUnitModel(int *param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  
  if (param_2 != 0) {
    if (*(int *)(param_2 + 0xd30) != 0) {
      CharacterBaseSkin_RebuildSections(1);
    }
    uVar2 = *(undefined4 *)(param_2 + 0xd8);
    uVar3 = 0;
    CSimpleModel_EnsureM2Scene(uVar2,0);
    iVar1 = M2Scene_CreateChild(uVar2,uVar3);
    if (iVar1 != 0) {
      uVar2 = M2Model_GetHeaderDword0c();
      RetOnly_37(s_Duplicated_model___s_0084f234,uVar2);
      Unit_C_ReleaseSceneNodesResetColor();
      (**(code **)(*param_1 + 0x90))(iVar1);
      UnitModel_StoreFields70And78(CommandOpcode_RunUnlessSlot15,param_1,(int)param_1 >> 0x1f);
      CommandOpcode(0xffffffff,0,0xffffffff,0,0x3f800000,1,1);
      iVar1 = Unit_C_FindModelLinkBy1d0(2);
      if (iVar1 != 0) {
        CommandOpcode_Ids8to17_SlotF();
      }
      iVar1 = Unit_C_FindModelLinkBy1d0(1);
      if (iVar1 != 0) {
        CommandOpcode_Ids8to17_SlotF();
      }
      M2Model_Release();
    }
  }
  return;
}


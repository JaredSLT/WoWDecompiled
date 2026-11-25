
void __fastcall Corpse_C_ReloadModel(int *param_1)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  
  Object_ReleaseModelAt2b4();
  SWModel_UnlinkLightOrPushFadeout38();
  if (param_1[0xa7] != 0) {
    CharComponent_ReleaseModelThenChunk();
    param_1[0xa7] = 0;
  }
  param_1[0xa6] = 0;
  uVar4 = 0;
  uVar1 = (**(code **)(*param_1 + 0x28))(0);
  iVar2 = M2Scene_CreateModel(uVar1,uVar4);
  UnitVis_SetModelAtD8(iVar2);
  iVar3 = Object_DynFlagsBit0();
  if (iVar3 != 0) {
    SpellVisual_CreateModelIfField2b4Empty();
  }
  if (iVar2 != 0) {
    M2Model_Release();
  }
  Object_C_ActivateAlreadyActive();
  return;
}


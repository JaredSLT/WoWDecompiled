
void __fastcall CharCreate_BuildM2FromChrClasses(int param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  
  iVar1 = Table_c0dee0_DerefWordIndex();
  if ((iVar1 != 0) && (**(char **)(iVar1 + 8) != '\0')) {
    if (DAT_00b42078 != 0) {
      iVar2 = M2Model_GetField1cc();
      if (iVar2 != 0) {
        M2SceneNode_UnlinkAndRelease();
      }
      CharComponent_ReleaseModelThenChunk();
    }
    DAT_00b42078 = CharComponent_AllocInitBands();
    uVar3 = *(undefined4 *)(iVar1 + 8);
    uVar4 = 0;
    CSimpleModel_EnsureM2Scene(uVar3,0);
    iVar1 = M2Scene_CreateModel(uVar3,uVar4);
    *(int *)(param_1 + 0x20) = iVar1;
    if (iVar1 != 0) {
      UnitModel_StoreFields70And78(CharCreateModel_AnimCallback,0,0);
      WEntity_StorePair3bc(Store1_At_Arg2_Plus_1b0,0);
      CommandOpcode(0xffffffff,0,0xffffffff,0,0x3f800000,1,1);
      CharComponent_LoadFromRecord(param_1);
      M2Model_BuildXformUnitZScale(DAT_00b420f4);
      ChrClassesRec_RebuildPointersForClass();
      CharCreate_FillTwelveSectionsForMatch();
      CharacterBaseSkin_RebuildSections(1);
      if (*(int *)(DAT_00b420f0 + 0x318) != 0) {
        M2Model_LinkAt1ccAndIncRef(*(int *)(DAT_00b420f0 + 0x318),0);
      }
    }
  }
  return;
}


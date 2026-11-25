
void __fastcall Unit_C_ClearMountModelAndAnim(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  if (*(int *)(param_1 + 0xdc) != 0) {
    iVar2 = M2Model_GetField1cc();
    if (iVar2 != 0) {
      M2SceneNode_UnlinkAndRelease();
    }
    UnitVis_SetModelAtDc(0);
    CommandOpcode(0xffffffff,0,0xffffffff,0,0x3f800000,0,1);
    Unit_C_SelectAnimThenPlayOrCamera(0xffffffff);
    iVar2 = *(int *)(param_1 + 0xdc);
    if (iVar2 == 0) {
      iVar2 = *(int *)(param_1 + 0xd8);
    }
    Unit_C_StoreCf0FromBoundsSqrt(iVar2);
    *(undefined4 *)(param_1 + 0xb44) = 0;
    iVar2 = **(int **)(param_1 + 8);
    iVar1 = (*(int **)(param_1 + 8))[1];
    iVar3 = WorldFrame_GetCamera();
    if ((iVar2 == *(int *)(iVar3 + 0x88)) && (iVar1 == *(int *)(iVar3 + 0x8c))) {
      GameUI_SetCameraSubject(**(undefined4 **)(param_1 + 8),(*(undefined4 **)(param_1 + 8))[1]);
    }
    Unit_PositionV14SoundFull();
    return;
  }
  return;
}


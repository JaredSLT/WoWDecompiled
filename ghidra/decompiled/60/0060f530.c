
void __fastcall Unit_C_ClearFollowBit4000(int param_1)

{
  int iVar1;
  
  *(uint *)(param_1 + 0xd58) = *(uint *)(param_1 + 0xd58) & 0xffffbfff;
  iVar1 = Unit_C_FollowInteraction();
  if (iVar1 == 0) {
    Unit_C_EndInteraction(0,1);
  }
  if (*(int *)(param_1 + 0xd28) != 0) {
    iVar1 = M2Model_GetField1cc();
    if (iVar1 != 0) {
      M2SceneNode_UnlinkAndRelease();
    }
  }
  if (*(int *)(param_1 + 0xd24) != 0) {
    iVar1 = M2Model_GetBoneF8(0xffffffff);
    if (iVar1 != 0xa1) {
      CommandOpcode(0xffffffff,0,0xffffffff,0,0x3f800000,1,1);
    }
  }
  return;
}


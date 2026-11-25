
void __fastcall Unit_C_LinkModelAtBone1dOr12(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  if ((*(int *)(param_1 + 0xb2c) != 0) && (*(int *)(param_1 + 0xd8) != 0)) {
    iVar1 = CM2Model_RequireLoadedChildren(0,0);
    if (iVar1 == 0) {
      return;
    }
    iVar1 = M2Model_GetField1cc();
    if (iVar1 != 0) {
      M2SceneNode_UnlinkAndRelease();
    }
    if ((*(int *)(param_1 + 0xdc) == 0) || (iVar1 = M2Model_HasAttachment(0x1d), iVar1 == 0)) {
      iVar1 = M2Model_HasAttachment(0x12);
      if (iVar1 == 0) {
        return;
      }
      uVar2 = 0x12;
    }
    else {
      uVar2 = 0x1d;
    }
    M2Model_LinkAt1ccAndIncRef(*(undefined4 *)(param_1 + 0xd8),uVar2);
    Unit_C_ScaleLinkedModelBy1d0Len();
    Unit_C_QueueAnimIdBeOr0();
    return;
  }
  return;
}


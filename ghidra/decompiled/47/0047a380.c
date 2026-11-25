
void __fastcall CharComponent_ReleaseM2NodeForSlot(int param_1,int param_2)

{
  int iVar1;
  
  if (param_2 != -1) {
    if (((param_2 == 0) || (param_2 == 1)) || (param_2 == 2)) {
      CommandOpcode_Ids8to17_SlotAny();
    }
    if (((param_1 != 0) && (iVar1 = CM2Model_RequireLoadedChildren(0,0), iVar1 != 0)) &&
       (iVar1 = M2Model_HasAttachment(param_2), iVar1 != 0)) {
      M2Scene_ReleaseNodeIf1d0(param_2);
    }
  }
  return;
}



void PlayerName_RefreshPlate(int param_1)

{
  int iVar1;
  
  if (param_1 != 0) {
    iVar1 = TheTypedLookup(*(undefined4 *)(param_1 + 0x10),*(undefined4 *)(param_1 + 0x14),0x62);
    if (iVar1 != 0) {
      iVar1 = CM2Model_RequireTexturesAndChildren(0,0);
      if (iVar1 != 0) {
        ThePlateFunction();
      }
    }
  }
  return;
}


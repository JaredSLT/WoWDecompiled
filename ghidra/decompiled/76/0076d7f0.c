
void __thiscall CSimpleModel_ScriptFloatLinkM2(int param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  FrameScript_CallField128FormattedFloat(param_2);
  if (((*(int *)(param_1 + 0xd4) != 0) && (*(int *)(param_1 + 800) == -1)) &&
     (*(int *)(param_1 + 0x318) != 0)) {
    iVar1 = CM2Model_RequireTexturesAndChildren(0,1);
    if (iVar1 != 0) {
      M2Model_LinkOrUnlinkAt44(1);
      M2Model_StoreField1d8Or50(1);
    }
  }
  uVar2 = TheTruncateItCalls();
  CSimpleModel_EnsureM2Scene(uVar2);
  M2Scene_TickEventsAndFlushCallbacks(uVar2);
  return;
}


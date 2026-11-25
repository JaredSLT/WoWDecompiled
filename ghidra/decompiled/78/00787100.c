
void __fastcall CLayoutFrame_RepointWhen318(int param_1)

{
  if (*(int *)(param_1 + 0x318) != 0) {
    thunk_CLayoutFrame_ReleaseAnchors();
    CLayoutFrame_SetPoint(0,param_1 + 0x24,0,*(undefined4 *)(param_1 + 0x324),
                 *(undefined4 *)(param_1 + 0x328),1);
  }
  return;
}


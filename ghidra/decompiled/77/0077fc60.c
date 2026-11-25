
void __fastcall CScriptRegion_UnlinkIfFieldC8(int param_1)

{
  if (*(int *)(param_1 + 200) != 0) {
    if (*(int *)(*(int *)(param_1 + 0x9c) + 0x114) == 0) {
      CLayoutFrame_SetDeferBit2(1);
    }
    CSimpleFrame_UnlinkRegionNode(param_1,*(undefined4 *)(param_1 + 0xc0));
    *(undefined4 *)(param_1 + 200) = 0;
  }
  return;
}


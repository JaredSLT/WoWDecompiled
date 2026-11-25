
void __fastcall CScriptRegion_LinkIfC4AndParentD4(int param_1)

{
  if (((*(int *)(param_1 + 0xc4) != 0) && (*(int *)(*(int *)(param_1 + 0x9c) + 0xd4) != 0)) &&
     (*(int *)(param_1 + 200) == 0)) {
    if (*(int *)(*(int *)(param_1 + 0x9c) + 0x114) == 0) {
      CLayoutFrame_SetDeferBit2(0);
    }
    CSimpleFrame_LinkRegionNode(param_1,*(undefined4 *)(param_1 + 0xc0));
    *(undefined4 *)(param_1 + 200) = 1;
  }
  return;
}


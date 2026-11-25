
void __thiscall ColorSelect_ClearMatchingTextureAndUnlink(int param_1,int param_2)

{
  if (param_2 == *(int *)(param_1 + 0x318)) {
    *(undefined4 *)(param_1 + 0x318) = 0;
  }
  if (param_2 == *(int *)(param_1 + 0x31c)) {
    *(undefined4 *)(param_1 + 0x31c) = 0;
  }
  if (param_2 == *(int *)(param_1 + 800)) {
    *(undefined4 *)(param_1 + 800) = 0;
  }
  if (param_2 == *(int *)(param_1 + 0x324)) {
    *(undefined4 *)(param_1 + 0x324) = 0;
  }
  CScriptRegion_UnlinkRegionNode(param_2);
  return;
}


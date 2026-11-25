
void __thiscall Slider_ClearThumbAndUnlink(int param_1,int param_2)

{
  if (param_2 == *(int *)(param_1 + 0x328)) {
    *(undefined4 *)(param_1 + 0x328) = 0;
  }
  CScriptRegion_UnlinkRegionNode(param_2);
  return;
}


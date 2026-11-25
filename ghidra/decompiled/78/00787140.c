
void __thiscall CSimpleScrollFrame_ApplyCachedScrollOnScript(int param_1,undefined4 param_2)

{
  int iVar1;
  float local_14;
  float local_10;
  float local_c;
  float local_8;
  
  FrameScript_CallField128FormattedFloat(param_2);
  if (*(int *)(param_1 + 0x314) != 0) {
    local_14 = 0.0;
    local_10 = 0.0;
    local_c = 0.0;
    local_8 = 0.0;
    iVar1 = CLayoutFrame_CopyCachedRect(&local_14);
    if (iVar1 != 0) {
      CSimpleScrollFrame_ApplyScrollOffsets(local_8 - local_10,local_c - local_14);
    }
    *(undefined4 *)(param_1 + 0x314) = 0;
  }
  return;
}


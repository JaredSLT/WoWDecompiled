
void __thiscall CLayoutFrame_ClearFrameNodeFlags(int param_1,int param_2,uint param_3)

{
  uint uVar1;
  uint uVar2;
  
  uVar2 = *(uint *)(param_1 + 0x34);
  if (((uVar2 & 1) != 0) || (uVar2 == 0)) {
    uVar2 = 0;
  }
  while (((uVar2 & 1) == 0 && (uVar2 != 0))) {
    if (*(int *)(uVar2 + 8) == param_2) {
      uVar1 = *(uint *)(uVar2 + 0xc) & ~param_3;
      *(uint *)(uVar2 + 0xc) = uVar1;
      if (uVar1 != 0) {
        return;
      }
      CLayoutFrame_UnlinkFrameNode();
      CLayoutFrame_UnlinkFrameNode();
      SMem3_FreeLockedAlways1(uVar2,s___AUFRAMENODE_CLayoutFrame___00878540,0xfffffffe,0);
      uVar2 = 0;
    }
    else {
      uVar2 = *(uint *)(uVar2 + 4);
    }
  }
  return;
}


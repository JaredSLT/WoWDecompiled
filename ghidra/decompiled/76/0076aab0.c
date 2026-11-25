
void __thiscall CSimpleFrame_UnlinkSimpleFrameNode(int param_1,int param_2)

{
  uint uVar1;
  
  uVar1 = *(uint *)(param_1 + 0x300);
  if (((uVar1 & 1) != 0) || (uVar1 == 0)) {
    uVar1 = 0;
  }
  while (((uVar1 & 1) == 0 && (uVar1 != 0))) {
    if (*(int *)(uVar1 + 8) == param_2) {
      CSimpleFrame_UnlinkChildFrameLink();
      CSimpleFrame_UnlinkChildFrameLink();
      SMem3_FreeLockedAlways1(uVar1,s___AUSIMPLEFRAMENODE___00878818,0xfffffffe,0);
      uVar1 = 0;
    }
    else {
      uVar1 = *(uint *)(uVar1 + 4);
    }
  }
  return;
}


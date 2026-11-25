
void GameUI_ClearItemLockBit(int param_1,int param_2)

{
  int iVar1;
  
  if (param_1 != 0 || param_2 != 0) {
    iVar1 = TheTypedLookup(param_1,param_2,0x1d6f);
    if (iVar1 != 0) {
      *(uint *)(iVar1 + 0x314) = *(uint *)(iVar1 + 0x314) & 0xfffffffe;
    }
    FrameScript_SignalEvent();
  }
  return;
}


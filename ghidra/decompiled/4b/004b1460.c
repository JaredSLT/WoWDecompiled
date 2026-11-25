
void __fastcall ChatBubbleFrame_UpdateAnchorOnB6f038Chain(undefined4 param_1)

{
  uint uVar1;
  
  uVar1 = DAT_00b6f038;
  if ((DAT_00b6f038 & 1) == 0) {
    while (uVar1 != 0) {
      uVar1 = *(uint *)(uVar1 + 0x318);
      if (((uVar1 & 1) != 0) || (uVar1 == 0)) {
        uVar1 = 0;
      }
      ChatBubbleFrame_UpdateAnchor(param_1);
    }
  }
  CLayoutFrame_FlushPendingCf0bf4();
  return;
}


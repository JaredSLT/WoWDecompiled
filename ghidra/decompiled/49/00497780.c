
void ChatChannel_DestroyAll(void)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  int local_8;
  
  uVar3 = 0;
  if (DAT_00b4fe00 != 0) {
    local_8 = 0;
    do {
      iVar1 = local_8 + DAT_00b4fe04;
      while ((uVar2 = *(uint *)(iVar1 + 0x8c), (uVar2 & 1) == 0 && (uVar2 != 0))) {
        ListNode_UnlinkOptionalDelete(0);
        SMem3_FreeLockedAlways1(uVar2,s___AUPENDINGUSERLIST___00844224,0xfffffffe,0);
      }
      ChatChannel_UnlinkChain();
      ChatChannel_UnlinkNode();
      uVar3 = uVar3 + 1;
      local_8 = local_8 + 0xa0;
    } while (uVar3 < DAT_00b4fe00);
  }
  if (DAT_00b4fe04 != 0) {
    SMem3_FreeLockedAlways1(DAT_00b4fe04,s___AUChatChannel___00844208,0xfffffffe,0);
  }
  return;
}


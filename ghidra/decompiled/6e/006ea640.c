
void __fastcall TSExplicitList_ITEMCOOLDOWNHASHNODE_Clear(int param_1)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  int local_8;
  
  *(undefined4 *)(param_1 + 0x10) = 0;
  while (((*(uint *)(param_1 + 0xc) & 1) == 0 && (*(uint *)(param_1 + 0xc) != 0))) {
    TSExplicitList_ITEMCOOLDOWNHASHNODE_UnlinkNode();
  }
  uVar3 = 0;
  if (*(int *)(param_1 + 0x18) != 0) {
    local_8 = 0;
    do {
      iVar1 = *(int *)(param_1 + 0x1c);
      while ((uVar2 = *(uint *)(iVar1 + local_8 + 8), (uVar2 & 1) == 0 && (uVar2 != 0))) {
        TSExplicitList_ITEMCOOLDOWNHASHNODE_UnlinkNode();
      }
      uVar3 = uVar3 + 1;
      local_8 = local_8 + 0xc;
    } while (uVar3 < *(uint *)(param_1 + 0x18));
  }
  *(undefined4 *)(param_1 + 0x24) = 0xffffffff;
  uVar3 = 0;
  if (*(int *)(param_1 + 0x18) != 0) {
    do {
      TSExplicitList_ITEMCOOLDOWNHASHNODE_UnlinkChainAndSentinel();
      uVar3 = uVar3 + 1;
    } while (uVar3 < *(uint *)(param_1 + 0x18));
  }
  if (*(int *)(param_1 + 0x1c) != 0) {
    SMem3_FreeLockedAlways1(*(int *)(param_1 + 0x1c),s___AV__TSExplicitList_UITEMCOOLDO_0086f9f8,0xfffffffe,0);
  }
  *(undefined4 *)(param_1 + 0x14) = 0;
  *(undefined4 *)(param_1 + 0x18) = 0;
  *(undefined4 *)(param_1 + 0x1c) = 0;
  return;
}


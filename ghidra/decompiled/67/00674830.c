
void __fastcall Rain_DestroyPatterAndDrop(int param_1)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  
  Fastcall_ReleaseAndDeleteAtZero();
  Fastcall_ReleaseAndDeleteAtZero();
  CGxDevice_ReleaseShaderIfLive();
  CGxDevice_ReleaseShaderIfLive();
  uVar3 = *(uint *)(param_1 + 0xac);
  if (((uVar3 & 1) != 0) || (uVar3 == 0)) {
    uVar3 = 0;
  }
  while (((uVar3 & 1) == 0 && (uVar3 != 0))) {
    iVar2 = RainPatter_NodeOrLinkSentinel(uVar3);
    uVar1 = *(uint *)(iVar2 + 4);
    *(int *)(param_1 + 0x9c) = *(int *)(param_1 + 0x9c) + -1;
    *(int *)(param_1 + 0xa0) = *(int *)(param_1 + 0xa0) + 1;
    RainPatter_UnlinkThenInsertBefore(uVar3,2,0);
    uVar3 = uVar1;
  }
  uVar3 = *(uint *)(param_1 + 0x98);
  if (((uVar3 & 1) != 0) || (uVar3 == 0)) {
    uVar3 = 0;
  }
  while (((uVar3 & 1) == 0 && (uVar3 != 0))) {
    uVar1 = *(uint *)(uVar3 + 4);
    RainPatter_NodeOrLinkSentinel(uVar3);
    RainPatter_Unlink(0);
    SMem3_FreeLockedAlways1(uVar3,s___AU__Packet_UPatter_Rain___0BIA_008681d4,0xfffffffe,0);
    uVar3 = uVar1;
  }
  RainPatter_DrainHeadLink();
  RainPatter_UnlinkNodeIfLinked();
  RainPatter_DrainHeadLink();
  RainPatter_UnlinkNodeIfLinked();
  uVar3 = *(uint *)(param_1 + 0x8c);
  if (((uVar3 & 1) != 0) || (uVar3 == 0)) {
    uVar3 = 0;
  }
  while (((uVar3 & 1) == 0 && (uVar3 != 0))) {
    iVar2 = RainDrop_NodeOrLinkSentinel(uVar3);
    uVar1 = *(uint *)(iVar2 + 4);
    *(int *)(param_1 + 0x7c) = *(int *)(param_1 + 0x7c) + -1;
    *(int *)(param_1 + 0x80) = *(int *)(param_1 + 0x80) + 1;
    RainDrop_UnlinkThenInsertBefore(uVar3,2,0);
    uVar3 = uVar1;
  }
  uVar3 = *(uint *)(param_1 + 0x78);
  if (((uVar3 & 1) != 0) || (uVar3 == 0)) {
    uVar3 = 0;
  }
  while (((uVar3 & 1) == 0 && (uVar3 != 0))) {
    iVar2 = RainDrop_NodeOrLinkSentinel(uVar3);
    uVar1 = *(uint *)(iVar2 + 4);
    RainDrop_NodeOrLinkSentinel(uVar3);
    RainDrop_Unlink(0);
    SMem3_FreeLockedAlways1(uVar3,s___AU__Packet_UDrop_Rain___0BIAA__008681a4,0xfffffffe,0);
    uVar3 = uVar1;
  }
  RainDrop_DrainHeadLink();
  RainDrop_UnlinkNodeIfLinked();
  RainDrop_DrainListAndUnlinkSentinel();
  Mists_Destroy();
  return;
}



void __fastcall Snow_DestroyFlakePackets(int param_1)

{
  uint uVar1;
  uint uVar2;
  
  Fastcall_ReleaseAndDeleteAtZero();
  CGxDevice_ReleaseShaderIfLive();
  uVar2 = *(uint *)(param_1 + 0x8c);
  if (((uVar2 & 1) != 0) || (uVar2 == 0)) {
    uVar2 = 0;
  }
  while (((uVar2 & 1) == 0 && (uVar2 != 0))) {
    uVar1 = *(uint *)(uVar2 + 4);
    *(int *)(param_1 + 0x80) = *(int *)(param_1 + 0x80) + 1;
    *(int *)(param_1 + 0x7c) = *(int *)(param_1 + 0x7c) + -1;
    SnowFlake_UnlinkThenInsertBefore(uVar2,2,0);
    uVar2 = uVar1;
  }
  uVar2 = *(uint *)(param_1 + 0x78);
  if (((uVar2 & 1) != 0) || (uVar2 == 0)) {
    uVar2 = 0;
  }
  while (((uVar2 & 1) == 0 && (uVar2 != 0))) {
    uVar1 = *(uint *)(uVar2 + 4);
    SnowFlake_NodeOrLinkSentinel(uVar2);
    SnowFlake_FreeGxThenUnlinkPair();
    SMem3_FreeLockedAlways1(uVar2,s___AU__Packet_UFlake_Snow___0BIAA_008683b0,0xfffffffe,0);
    uVar2 = uVar1;
  }
  while ((uVar2 = *(uint *)(param_1 + 0x8c), (uVar2 & 1) == 0 && (uVar2 != 0))) {
    SnowFlake_NodeOrLinkSentinel(uVar2);
    SnowFlake_UnlinkNodeIfLinked();
  }
  SnowFlake_UnlinkNodeIfLinked();
  SnowFlake_DrainHeadLink();
  SnowFlake_UnlinkNodeIfLinked();
  Mists_Destroy();
  return;
}


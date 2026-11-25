
void __fastcall Sand_DestroyGrainPackets(int param_1)

{
  uint uVar1;
  uint uVar2;
  
  CGxDevice_ReleaseShaderIfLive();
  uVar2 = *(uint *)(param_1 + 0x8c);
  if (((uVar2 & 1) != 0) || (uVar2 == 0)) {
    uVar2 = 0;
  }
  while (((uVar2 & 1) == 0 && (uVar2 != 0))) {
    uVar1 = *(uint *)(uVar2 + 4);
    *(int *)(param_1 + 0x80) = *(int *)(param_1 + 0x80) + 1;
    *(int *)(param_1 + 0x7c) = *(int *)(param_1 + 0x7c) + -1;
    SandGrain_UnlinkThenInsertBefore(uVar2,2,0);
    uVar2 = uVar1;
  }
  uVar2 = *(uint *)(param_1 + 0x78);
  if (((uVar2 & 1) != 0) || (uVar2 == 0)) {
    uVar2 = 0;
  }
  while (((uVar2 & 1) == 0 && (uVar2 != 0))) {
    uVar1 = *(uint *)(uVar2 + 4);
    SandGrain_NodeOrLinkSentinel(uVar2);
    SandGrain_FreeGxThenUnlinkPair();
    SMem3_FreeLockedAlways1(uVar2,s___AU__Packet_UGrain_Sand___0BIAA_008684cc,0xfffffffe,0);
    uVar2 = uVar1;
  }
  while ((uVar2 = *(uint *)(param_1 + 0x8c), (uVar2 & 1) == 0 && (uVar2 != 0))) {
    SandGrain_NodeOrLinkSentinel(uVar2);
    SandGrain_UnlinkNodeIfLinked();
  }
  SandGrain_UnlinkNodeIfLinked();
  SandGrain_DrainHeadLink();
  SandGrain_UnlinkNodeIfLinked();
  Mists_Destroy();
  return;
}


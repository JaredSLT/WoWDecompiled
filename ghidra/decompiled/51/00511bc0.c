
undefined4 __fastcall CameraClip_UpdateFrame(undefined4 param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;
  
  if (param_2 != 0) {
    uVar1 = thunk_ServerLink_TruncTickOrTsc();
    *(undefined4 *)(param_2 + 0x38) = *(undefined4 *)(DAT_00be1078 + 0x24);
    *(undefined4 *)(param_2 + 0x3c) = *(undefined4 *)(DAT_00be0cc0 + 0x24);
    if (*(int *)(param_2 + 0x48) != 0) {
      CameraClip_TickCinematic(uVar1);
      CameraClip_SyncLiquidClass();
      return 1;
    }
    iVar2 = TheTypedLookup(*(undefined4 *)(param_2 + 0x88),*(undefined4 *)(param_2 + 0x8c),0xfc7);
    if (iVar2 != 0) {
      CameraClip_FollowTarget(iVar2,uVar1);
      CameraClip_SyncLiquidClass();
    }
  }
  return 1;
}


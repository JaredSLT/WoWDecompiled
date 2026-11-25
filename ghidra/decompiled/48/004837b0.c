
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall GroundReticle_ReleaseSolid_OrDrawHalf(undefined4 param_1)

{
  int iVar1;
  
  iVar1 = Spell_C_GetGroundReticle();
  if (iVar1 != 0) {
    SegmentCount_Splat3(0);
    CopySixDwords_Bit8_elseBit40();
    Glue_InitSentinel8();
    Texture_GetOrCreateSolid();
    Fastcall_ReleaseAndDeleteAtZero();
    CStatus_Dtor_UnlinkList();
    return;
  }
  SegmentCount_Splat3(0);
  thunk_DwordStack18_PushStored8();
  EGxRenderState_RecordDwordSlot8OrErr57();
  EGxRenderState_RecordDwordSlot8OrErr57();
  EGxRenderState_RecordDwordSlot8OrErr57();
  if ((&DAT_00b4b344)[DAT_0083dc2c] != 0) {
    Texture_WaitField140OrError57(0);
    thunk_EGxRenderState_RecordPtrCallIfNeg();
  }
  PushTwoMatsThenDrawExtentMesh(0,0x3f000000,param_1);
  thunk_CGxDevice_PopStateIdStack18();
  return;
}


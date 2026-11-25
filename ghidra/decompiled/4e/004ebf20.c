
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall CGxDevice_PackFlagsClampAc_2(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  uint local_84;
  uint local_80;
  float local_34;
  float local_30;
  float local_2c;
  float local_28;
  float local_24;
  float local_20;
  float local_1c;
  float local_18;
  float local_14;
  float local_10;
  float local_c;
  float fStack_8;
  
  iVar1 = Texture_WaitField140OrError57(0);
  if (iVar1 != 0) {
    CGxDevice_PackFlagsClampAc(1,0,0,0,0,0,1,0);
    Fields24_CopyNineIntoOutIfPtr();
    local_34 = _DAT_007ffa24 / (float)local_84;
    local_20 = _DAT_007ffa24 / (float)local_80;
    local_2c = _DAT_007ff9d8 - local_34;
    local_30 = _DAT_007ff9d8 - local_20;
    local_28 = local_30;
    local_24 = local_2c;
    local_1c = local_34;
    local_18 = local_20;
    local_14 = local_34;
    local_10 = local_20;
    local_c = local_2c;
    fStack_8 = local_30;
    thunk_EGxRenderState_RecordPtrCallIfNeg();
    EGxRenderState_RecordDwordSlot8OrErr57();
    CGxDevice_StoreEd2cThenCopyFiveStreams(0xc,0,0,param_2,0,0,0,&local_34,8,0,0);
    CGxDevice_ResizeAndFillCchIfEd2c(&DAT_0084c524);
    RetOnly_226();
  }
  return;
}


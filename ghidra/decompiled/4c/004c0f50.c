
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void CGxDevice_StoreEd2cThenCopyFiveStreams_2(void)

{
  bool bVar1;
  int iVar2;
  uint uVar3;
  float fStack_c;
  uint local_8;
  
  if ((DAT_00b71808 & 1) == 0) {
    DAT_00b71808 = DAT_00b71808 | 1;
    _DAT_00b717c4 = 0;
    _DAT_00b717c8 = 0;
    _DAT_00b717cc = 0;
    _DAT_00b717d0 = 0x3f800000;
    _DAT_00b717d4 = 0;
    _DAT_00b717d8 = 0;
    _DAT_00b717dc = 0;
    _DAT_00b717e0 = 0x3f800000;
    _DAT_00b717e4 = 0;
    _DAT_00b717e8 = 0x3f800000;
    _DAT_00b717ec = 0x3f800000;
    _DAT_00b717f0 = 0;
    Crt_AtexitMapOnexitResult(RetOnly_80);
  }
  if ((DAT_00b71808 & 2) == 0) {
    DAT_00b71808 = DAT_00b71808 | 2;
    _DAT_00b71774 = 0;
    _DAT_00b71778 = 0x3f800000;
    _DAT_00b7177c = 0x3f800000;
    _DAT_00b71780 = 0x3f800000;
    _DAT_00b71784 = 0;
    _DAT_00b71788 = 0;
    _DAT_00b7178c = 0x3f800000;
    _DAT_00b71790 = 0;
    Crt_AtexitMapOnexitResult(RetOnly_79);
  }
  if ((DAT_00b71808 & 4) == 0) {
    DAT_00b71808 = DAT_00b71808 | 4;
    _DAT_00b71764 = 0;
    _DAT_00b71768 = 0;
    _DAT_00b7176c = 0x3f800000;
    Crt_AtexitMapOnexitResult(RetOnly_78);
  }
  local_8 = 0xffffffff;
  bVar1 = false;
  if (DAT_00b717f4 != 0) {
    fStack_c = 0.0;
    if (DAT_00b71835 == '\0') {
      _DAT_00b717b4 = thunk_ServerLink_TruncTickOrTsc();
    }
    else {
      iVar2 = thunk_ServerLink_TruncTickOrTsc();
      fStack_c = (float)(uint)(iVar2 - _DAT_00b717b4) * _DAT_00801360;
    }
    if (fStack_c < _DAT_00b717bc) {
      uVar3 = (uint)((fStack_c / _DAT_00b717bc) * _DAT_007ffe58 + _DAT_008029cc) >> 0xe;
      if (DAT_00b717f4 == 2) {
        uVar3 = uVar3 & 0xff;
      }
      else {
        uVar3 = (uint)(byte)(-(char)uVar3 - 1);
      }
      local_8 = uVar3 << 0x18 | local_8 & 0xffffff;
      bVar1 = false;
    }
    else {
      bVar1 = true;
      if (DAT_00b717f4 == 2) {
        local_8 = local_8 | 0xff000000;
      }
      else {
        local_8 = local_8 & 0xffffff;
      }
    }
  }
  thunk_DwordStack18_PushStored8();
  EGxRenderState_RecordDwordSlot8OrErr57();
  EGxRenderState_RecordDwordSlot8OrErr57();
  EGxRenderState_RecordDwordSlot8OrErr57();
  CGxDevice_StoreEd2cThenCopyFiveStreams(0xc,&DAT_00b71764,0,&local_8,0,0,0,&DAT_00b71774,8,0,0);
  thunk_EGxRenderState_RecordPtrCallIfNeg();
  CGxDevice_ResizeAndFillCchIfEd2c(&DAT_00847cd4);
  RetOnly_226();
  thunk_CGxDevice_PopStateIdStack18();
  DAT_00b71835 = 1;
  if (DAT_00b717a0 == '\0') {
    if (bVar1) {
      DAT_00b717a0 = '\x01';
    }
  }
  else {
    if (DAT_00b717f4 == 1) {
      GxRelease_Clear_DAT_00b71834_DAT_00b71835();
    }
    DAT_00b717f4 = 0;
    DAT_00b717a0 = '\0';
    if (DAT_00b717c0 != (code *)0x0) {
      (*DAT_00b717c0)();
      return;
    }
  }
  return;
}


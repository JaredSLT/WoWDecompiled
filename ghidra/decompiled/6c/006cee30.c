
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* re-view.md: introduced as the function */

void Fog_UpdatePushedEndStartColor(void)

{
  byte bVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  float10 fVar5;
  uint local_48;
  float local_30 [6];
  float local_18;
  undefined *local_14;
  undefined4 local_10;
  float local_c;
  char local_6;
  char local_5;
  
  if (DAT_00ce9b94 <= DAT_00ce9c50) {
    DAT_00ce9bd8 = DAT_00ce9b94;
  }
  else {
    DAT_00ce9bd8 = DAT_00ce9c50;
  }
  DAT_00ce9bd4 = _DAT_00ce9c54 * DAT_00ce9bd8;
  DAT_00ce9bd0 = DAT_00ce9c28;
  Param8_ZeroTwoStride12();
  iVar2 = Player_C_ProbeLiquidCamera(&local_5,&local_14);
  local_6 = '\x01' - (iVar2 != 1);
  if (local_6 == '\0') {
LAB_006cf011:
    _DAT_00ce9bdc = _DAT_00ce9bdc - _DAT_008115b0 * DAT_00ce9b9c;
    if (_DAT_00ce9bdc < DAT_007ffd74 == (_DAT_00ce9bdc == DAT_007ffd74)) goto LAB_006cf054;
    _DAT_00ce9bf8 = 0;
    _DAT_00ce9c00 = 0;
  }
  else {
    uVar3 = Gfx_ReadClassStoreMate();
    if (uVar3 != 0xf) {
      uVar3 = uVar3 & 3;
    }
    if (uVar3 == 2) {
      if ((local_48 & 0x100) != 0) goto LAB_006ceedd;
LAB_006cef12:
      _DAT_00ce9bec = DAT_00ce9bd0;
      DAT_00ce9bf0 = DAT_00ce9bd4;
      DAT_00ce9bf4 = DAT_00ce9bd8;
    }
    else {
      if (uVar3 == 3) {
        if ((local_48 & 0x10) == 0) goto LAB_006cef12;
LAB_006ceedd:
        bVar1 = 1;
      }
      else {
        if ((uVar3 == 1) || (uVar3 == 0)) goto LAB_006ceedd;
        bVar1 = 0;
      }
      uVar4 = (uint)bVar1;
      DAT_00ce9bf4 = DAT_00ce9b94;
      if (local_30[uVar4 * 3] < DAT_00ce9b94) {
        DAT_00ce9bf4 = local_30[uVar4 * 3];
      }
      DAT_00ce9bf0 = DAT_00ce9bf4 * local_30[uVar4 * 3 + 1];
      _DAT_00ce9bec = local_30[uVar4 * 3 + 2];
      if ((uVar3 == 2) || (uVar3 == 3)) {
        DAT_00ce9bd0 = _DAT_00ce9bec;
        DAT_00ce9bd4 = DAT_00ce9bf0;
        DAT_00ce9bd8 = DAT_00ce9bf4;
      }
    }
    if (local_5 == '\0') goto LAB_006cf011;
    _DAT_00ce9bf8 = local_10;
    if (local_14 != &DAT_00ce9bfc) {
      LimbVec_ReplaceDwords(*(undefined4 *)(local_14 + 4),*(undefined4 *)(local_14 + 8));
    }
    _DAT_00ce9c08 = *(undefined4 *)(local_14 + 0xc);
    if (local_5 == '\0') goto LAB_006cf011;
    _DAT_00ce9bdc = _DAT_008115b0 * DAT_00ce9b9c + _DAT_00ce9bdc;
    if (DAT_007ffd74 <= _DAT_00ce9bdc) {
      if (_DAT_007ff9d8 <= _DAT_00ce9bdc) {
        _DAT_00ce9bdc = 1.0;
      }
      goto LAB_006cf054;
    }
  }
  _DAT_00ce9bdc = 0.0;
LAB_006cf054:
  local_c = DAT_00ce9bd0;
  _DAT_00ce9be8 = (DAT_00ce9bf4 - DAT_00ce9bd8) * _DAT_00ce9bdc + DAT_00ce9bd8;
  _DAT_00ce9be4 = (DAT_00ce9bf0 - DAT_00ce9bd4) * _DAT_00ce9bdc + DAT_00ce9bd4;
  local_18 = _DAT_00ce9bdc * _DAT_007ffe58 + _DAT_008029cc;
  uVar3 = (uint)local_18 >> 0xe & 0xff;
  if (uVar3 != 0) {
    BlendRgb_Scale255_OrReplace_KeepHigh(uVar3,&DAT_00ce9bec);
  }
  _DAT_00ce9be0 = local_c;
  if (((byte)DAT_00ce99f8 & 2) != 0) {
    DAT_00ce99d4_ScaleRgbKeepAlpha();
    DAT_00ce99d4_ScaleRgbKeepAlpha();
  }
  if (((byte)DAT_00ce99f8 & 1) != 0) {
    if (_DAT_00ce99e0 < _DAT_00ce9b98) {
      ClearBit_DAT_00ce99f8();
      return;
    }
    fVar5 = (float10)exp2((double)(((_DAT_00ce9b98 - _DAT_00ce99e8) / _DAT_00ce99d8) * _DAT_008115fc
                                  ));
    fVar5 = (float10)_DAT_007ff9d8 / fVar5;
    if ((float10)DAT_007ffd74 <= fVar5) {
      if ((float10)_DAT_007ff9d8 <= fVar5) {
        fVar5 = (float10)_DAT_007ff9d8;
      }
    }
    else {
      fVar5 = (float10)DAT_007ffd74;
    }
    _DAT_00ce99d0 = (float)((float10)_DAT_007ff9d8 - fVar5);
    DAT_00ce99d0_ScalePairBlendToward99f0();
    DAT_00ce99d0_ScalePairBlendToward99f0();
  }
  return;
}


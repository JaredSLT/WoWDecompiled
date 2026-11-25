
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void Light_StoreSkyPosAndDayWeight_ce9d08(void)

{
  float10 fVar1;
  unkbyte10 Var2;
  float10 fVar3;
  float10 fVar4;
  
  if ((DAT_00ce8d8c & 1) == 0) {
    _DAT_00ce8d64 = _DAT_00811510;
    DAT_00ce8d8c = DAT_00ce8d8c | 1;
    _DAT_00ce8d68 = _DAT_00811508 * _DAT_00811650;
    _DAT_00ce8d6c = _DAT_00811514 - _DAT_0081164c;
    _DAT_00ce8d70 = _DAT_00811508 * _DAT_007ff9d0;
    _DAT_00ce8d74 = _DAT_00811514;
    _DAT_00ce8d7c = _DAT_00811514 + _DAT_0081164c;
    _DAT_00ce8d84 = _DAT_00811518;
    _DAT_00ce8d78 = _DAT_00ce8d70;
    _DAT_00ce8d80 = _DAT_00ce8d70;
    _DAT_00ce8d88 = _DAT_00ce8d68;
    Crt_AtexitMapOnexitResult(RetOnly_417);
  }
  if ((DAT_00ce8d8c & 2) == 0) {
    _DAT_00ce8d4c = _DAT_00811510;
    DAT_00ce8d8c = DAT_00ce8d8c | 2;
    _DAT_00ce8d50 = _DAT_00811508 * _DAT_008029b0;
    _DAT_00ce8d54 = _DAT_00811514;
    _DAT_00ce8d5c = _DAT_00811518;
    _DAT_00ce8d58 = _DAT_00ce8d50;
    _DAT_00ce8d60 = _DAT_00ce8d50;
    Crt_AtexitMapOnexitResult(RetOnly_416);
  }
  if ((DAT_00ce8d8c & 4) == 0) {
    _DAT_00ce8d24 = _DAT_00811524;
    DAT_00ce8d8c = DAT_00ce8d8c | 4;
    _DAT_00ce8d28 = _DAT_00811508 * _DAT_00811648;
    _DAT_00ce8d44 = 0x3f7f1c72;
    _DAT_00ce8d2c = _DAT_00811524 + _DAT_0081164c;
    _DAT_00ce8d34 = _DAT_00811528;
    _DAT_00ce8d38 = _DAT_00811508 * _DAT_00811650;
    _DAT_00ce8d3c = _DAT_0081151c;
    _DAT_00ce8d30 = _DAT_00ce8d28;
    _DAT_00ce8d40 = _DAT_00ce8d38;
    _DAT_00ce8d48 = _DAT_00ce8d28;
    Crt_AtexitMapOnexitResult(RetOnly_415);
  }
  if ((DAT_00ce8d8c & 8) == 0) {
    _DAT_00ce8d0c = _DAT_00811524;
    DAT_00ce8d8c = DAT_00ce8d8c | 8;
    _DAT_00ce8d10 = _DAT_00811508 * _DAT_008029b0;
    _DAT_00ce8d14 = _DAT_00811528;
    _DAT_00ce8d1c = _DAT_0081151c;
    _DAT_00ce8d18 = _DAT_00ce8d10;
    _DAT_00ce8d20 = _DAT_00ce8d10;
    Crt_AtexitMapOnexitResult(RetOnly_414);
  }
  if ((DAT_00ce8d8c & 0x10) == 0) {
    _DAT_00ce8ce4 = _DAT_00811524;
    DAT_00ce8d8c = DAT_00ce8d8c | 0x10;
    _DAT_00ce8ce8 = _DAT_00811508 * _DAT_00811648;
    _DAT_00ce8d04 = 0x3f7f1c72;
    _DAT_00ce8cec = _DAT_00811524 + _DAT_0081164c;
    _DAT_00ce8cf4 = _DAT_00811528;
    _DAT_00ce8cf8 = _DAT_00811508 * _DAT_00811650;
    _DAT_00ce8cfc = _DAT_0081151c;
    _DAT_00ce8cf0 = _DAT_00ce8ce8;
    _DAT_00ce8d00 = _DAT_00ce8cf8;
    _DAT_00ce8d08 = _DAT_00ce8ce8;
    Crt_AtexitMapOnexitResult(RetOnly_413);
  }
  if ((DAT_00ce8d8c & 0x20) == 0) {
    _DAT_00ce8ccc = _DAT_00811524;
    DAT_00ce8d8c = DAT_00ce8d8c | 0x20;
    _DAT_00ce8cd0 = _DAT_00811508 * _DAT_008012cc;
    _DAT_00ce8cd4 = _DAT_00811528;
    _DAT_00ce8cd8 = _DAT_00811508 * _DAT_00810018;
    _DAT_00ce8cdc = _DAT_0081151c;
    _DAT_00ce8ce0 = _DAT_00811508 * _DAT_00811644;
    Crt_AtexitMapOnexitResult(RetOnly_412);
  }
  if ((DAT_00ce8d8c & 0x40) == 0) {
    _DAT_00ce8cac = _DAT_00811510 + _DAT_0081161c;
    DAT_00ce8d8c = DAT_00ce8d8c | 0x40;
    _DAT_00ce8cb0 = 0x40000000;
    _DAT_00ce8cb4 = _DAT_00811510 + _DAT_00811640;
    _DAT_00ce8cb8 = 0x3f800000;
    _DAT_00ce8cc0 = 0x3f800000;
    _DAT_00ce8cc8 = 0x40000000;
    _DAT_00ce8cbc = _DAT_00811518 - _DAT_00811640;
    _DAT_00ce8cc4 = _DAT_00811518 - _DAT_0081161c;
    Crt_AtexitMapOnexitResult(RetOnly_411);
  }
  if ((DAT_00ce8d8c & 0x80) == 0) {
    _DAT_00ce8c8c = _DAT_00811528 - _DAT_00802978;
    DAT_00ce8d8c = DAT_00ce8d8c | 0x80;
    _DAT_00ce8c90 = 0x3f800000;
    _DAT_00ce8c94 = _DAT_00811528;
    _DAT_00ce8c98 = 0x3fc00000;
    _DAT_00ce8c9c = _DAT_0081151c;
    _DAT_00ce8ca0 = 0x3fc00000;
    _DAT_00ce8ca4 = _DAT_0081151c + _DAT_00811620;
    _DAT_00ce8ca8 = 0x3f800000;
    Crt_AtexitMapOnexitResult(RetOnly_410);
  }
  fVar1 = (float10)LerpSortedKeyframeYOrPrev();
  Var2 = LerpSortedKeyframeYOrPrev();
  fVar3 = (float10)fsin((float10)(float)fVar1);
  fVar4 = (float10)fcos(Var2);
  DAT_00ce9858 = (float)(fVar4 * fVar3);
  fVar4 = (float10)fsin(Var2);
  fVar4 = fVar4 * fVar3;
  fVar1 = (float10)fcos((float10)(float)fVar1);
  fVar3 = (float10)_DAT_0080c4e8 /
          SQRT(fVar1 * fVar1 + fVar4 * fVar4 + (float10)DAT_00ce9858 * (float10)DAT_00ce9858);
  DAT_00ce9858 = (float)((float10)DAT_00ce9858 * fVar3);
  DAT_00ce985c = (float)(fVar4 * fVar3);
  DAT_00ce9858 = DAT_00ce9b78 + DAT_00ce9858;
  DAT_00ce985c = DAT_00ce985c + DAT_00ce9b7c;
  DAT_00ce9860 = (float)(fVar1 * fVar3 + (float10)DAT_00ce9b80);
  fVar1 = (float10)LerpSortedKeyframeYOrPrev();
  _DAT_00ce97bc = DAT_00ce9860;
  _DAT_00ce97b8 = DAT_00ce985c;
  _DAT_00ce986c = (float)(fVar1 * (float10)_DAT_00ce9870);
  _DAT_00ce97b4 = DAT_00ce9858;
  fVar1 = (float10)LerpSortedKeyframeYOrPrev();
  Var2 = LerpSortedKeyframeYOrPrev();
  fVar3 = (float10)fsin((float10)(float)fVar1);
  fVar4 = (float10)fcos(Var2);
  DAT_00ce9878 = (float)(fVar4 * fVar3);
  fVar4 = (float10)fsin(Var2);
  fVar4 = fVar4 * fVar3;
  fVar1 = (float10)fcos((float10)(float)fVar1);
  fVar3 = (float10)_DAT_0080c4e8 /
          SQRT(fVar1 * fVar1 + fVar4 * fVar4 + (float10)DAT_00ce9878 * (float10)DAT_00ce9878);
  DAT_00ce9878 = (float)((float10)DAT_00ce9878 * fVar3);
  DAT_00ce987c = (float)(fVar4 * fVar3);
  DAT_00ce9878 = DAT_00ce9878 + DAT_00ce9b78;
  DAT_00ce987c = DAT_00ce987c + DAT_00ce9b7c;
  DAT_00ce9880 = (float)(fVar1 * fVar3 + (float10)DAT_00ce9b80);
  fVar1 = (float10)LerpSortedKeyframeYOrPrev();
  fVar1 = fVar1 * (float10)_DAT_00ce9890;
  _DAT_00ce9704 = DAT_00ce9878;
  _DAT_00ce9708 = DAT_00ce987c;
  _DAT_00ce988c = (float)fVar1;
  _DAT_00ce970c = DAT_00ce9880;
  _DAT_00ce9788 = (float)fVar1;
  _DAT_00ce978c = (float)fVar1;
  Crt_RoundDoubleViaFrnd((double)((_DAT_00ce9b68 + DAT_00ce9b64) / _DAT_00ce98b4));
  fVar1 = (float10)LerpSortedKeyframeYOrPrev();
  Var2 = LerpSortedKeyframeYOrPrev();
  fVar3 = (float10)fsin((float10)(float)fVar1);
  fVar4 = (float10)fcos(Var2);
  _DAT_00ce9898 = (float)(fVar4 * fVar3);
  fVar4 = (float10)fsin(Var2);
  fVar4 = fVar4 * fVar3;
  fVar1 = (float10)fcos((float10)(float)fVar1);
  fVar3 = (float10)_DAT_0080c4e8 /
          SQRT(fVar1 * fVar1 + fVar4 * fVar4 + (float10)_DAT_00ce9898 * (float10)_DAT_00ce9898);
  _DAT_00ce9898 = (float)((float10)_DAT_00ce9898 * fVar3);
  _DAT_00ce989c = (float)(fVar4 * fVar3);
  _DAT_00ce9898 = _DAT_00ce9898 + DAT_00ce9b78;
  _DAT_00ce989c = _DAT_00ce989c + DAT_00ce9b7c;
  _DAT_00ce98a0 = (float)(fVar1 * fVar3 + (float10)DAT_00ce9b80);
  fVar1 = (float10)LerpSortedKeyframeYOrPrev();
  _DAT_00ce98ac = (float)(fVar1 * (float10)_DAT_00ce98b0);
  if ((_DAT_00811510 <= DAT_00ce9b64) && (DAT_00ce9b64 < _DAT_00811514)) {
    _DAT_00ce9d08 = (DAT_00ce9b64 - _DAT_00811510) / (_DAT_00811514 - _DAT_00811510);
    return;
  }
  if ((_DAT_00811514 <= DAT_00ce9b64) && (DAT_00ce9b64 < _DAT_00811518)) {
    _DAT_00ce9d08 = _DAT_007ff9d8 - (DAT_00ce9b64 - _DAT_00811514) / (_DAT_00811518 - _DAT_00811514)
    ;
    return;
  }
  if ((_DAT_0081151c <= DAT_00ce9b64) && (DAT_00ce9b64 < _DAT_00811520)) {
    _DAT_00ce9d08 = (DAT_00ce9b64 - _DAT_0081151c) / (_DAT_00811520 - _DAT_0081151c);
    return;
  }
  if ((_DAT_00811524 <= DAT_00ce9b64) && (DAT_00ce9b64 < _DAT_00811528)) {
    _DAT_00ce9d08 = _DAT_007ff9d8 - (DAT_00ce9b64 - _DAT_00811524) / (_DAT_00811528 - _DAT_00811524)
    ;
    return;
  }
  _DAT_00ce9d08 = 0.0;
  return;
}


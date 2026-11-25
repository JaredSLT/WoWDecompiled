
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void Player_C_ClearBattlefieldAnchor(void)

{
  int *piVar1;
  float *pfVar2;
  undefined8 uVar3;
  undefined4 uVar4;
  undefined1 local_10 [12];
  
  if (_DAT_008029d4 <=
      ABS(_DAT_00b6e870 * _DAT_00b6e870 +
          _DAT_00b6e878 * _DAT_00b6e878 + _DAT_00b6e874 * _DAT_00b6e874)) {
    uVar4 = 0x90;
    uVar3 = TheActivePlayerGetter(0x90);
    piVar1 = (int *)TheTypedLookup(uVar3,uVar4);
    if (piVar1 != (int *)0x0) {
      pfVar2 = (float *)(**(code **)(*piVar1 + 0x14))(local_10);
      if (_DAT_00b6e854 <
          (pfVar2[2] - _DAT_00b6e878) * (pfVar2[2] - _DAT_00b6e878) +
          (pfVar2[1] - _DAT_00b6e874) * (pfVar2[1] - _DAT_00b6e874) +
          (*pfVar2 - _DAT_00b6e870) * (*pfVar2 - _DAT_00b6e870)) {
        _DAT_00b6e870 = 0.0;
        _DAT_00b6e874 = 0.0;
        _DAT_00b6e878 = 0.0;
        FrameScript_SignalEvent();
      }
    }
  }
  return;
}


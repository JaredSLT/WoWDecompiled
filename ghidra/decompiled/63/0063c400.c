
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __fastcall ConsoleClient_OnMouseMoveDrag(int param_1)

{
  int iVar1;
  
  iVar1 = EvtContext_FindLockedNode8();
  if ((iVar1 == 0) && (DAT_00c4eac8 != 0)) {
    if (DAT_00c4ec38 == 1) {
      _DAT_00c4ec10 = _DAT_007ff9d8 - *(float *)(param_1 + 0x18);
      if (_DAT_00c4ec10 < DAT_0086455c) {
        _DAT_00c4ec10 = DAT_0086455c;
      }
    }
    else if (*(float *)(param_1 + 0x18) < _DAT_007ff9d8 - _DAT_00c4ec10) {
      return 1;
    }
    DAT_00c4ec44 = *(undefined4 *)(param_1 + 0x14);
    if (DAT_00c4ec3c == 1) {
      ConsoleClient_MeasureSelectionSpans();
    }
  }
  return 1;
}


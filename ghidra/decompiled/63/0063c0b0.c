
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __fastcall ConsoleClient_OnMouseDownSelect(int param_1)

{
  float fVar1;
  float fVar2;
  int iVar3;
  float10 extraout_ST0;
  float10 fVar4;
  
  iVar3 = EvtContext_FindLockedNode8();
  if (((iVar3 != 0) || (DAT_00c4eac8 == 0)) ||
     (*(float *)(param_1 + 0x18) < _DAT_007ff9d8 - _DAT_00c4ec10)) {
    return 1;
  }
  fVar1 = _DAT_007ff9d8;
  if (_DAT_00c4ec10 < _DAT_007ff9d8) {
    fVar1 = _DAT_00c4ec10;
  }
  fVar2 = _DAT_007ff9d8 - *(float *)(param_1 + 0x18);
  if ((fVar1 - DAT_0086455c * _DAT_008012cc <= fVar2) &&
     (fVar2 < _DAT_00c4ec10 != (fVar2 == _DAT_00c4ec10))) {
    ConsoleClient_ClearKeyGlobals();
    DAT_00c4ec38 = 1;
    return 0;
  }
  ConsoleClient_ClearKeyGlobals();
  iVar3 = TruncIndex_NodeC4E9(*(undefined4 *)(param_1 + 0x18));
  if (iVar3 == 0) {
    DAT_00c4eb00 = 0;
    return 0;
  }
  SStr_CopyCapped(&DAT_00c4eb00,*(undefined4 *)(iVar3 + 8),0x80);
  DAT_00c4ec3c = 1;
  iVar3 = TheTruncateItCalls();
  fVar4 = (float10)_DAT_007ff9d8 - (extraout_ST0 - (float10)iVar3 * (float10)DAT_0086455c);
  _DAT_00864570 = (float)fVar4;
  _DAT_00864568 = (float)(fVar4 - (float10)DAT_0086455c);
  DAT_00c4ec40 = *(undefined4 *)(param_1 + 0x14);
  DAT_00c4ec44 = *(undefined4 *)(param_1 + 0x14);
  ConsoleClient_MeasureSelectionSpans();
  return 0;
}


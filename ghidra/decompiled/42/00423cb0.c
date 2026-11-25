
void EvtInput_ClearMasksThenDispatch(void)

{
  undefined4 extraout_EDX;
  undefined4 local_8;
  
  ClearKeyModifierAndMouseButtonMasks();
  local_8 = extraout_EDX;
  Dispatch(&local_8);
  EvtInput_LatchIfMaskNotSubset();
  return;
}


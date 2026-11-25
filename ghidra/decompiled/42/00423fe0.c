
void EvtInput_DispatchZeroButtonWithTail(undefined4 param_1,undefined4 param_2)

{
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined1 local_14 [4];
  undefined1 local_10 [8];
  undefined4 local_8;
  
  local_28 = DAT_00883f30;
  local_24 = 0;
  local_20 = DAT_00883f40;
  local_1c = DAT_00883f34;
  local_18 = InputModeFlagAsTwoOrZero();
  local_8 = param_2;
  OsWindow_NormPointFromClient(local_14,local_10);
  Dispatch(&local_28);
  return;
}


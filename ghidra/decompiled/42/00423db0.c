
void __fastcall
EvtInput_OrButtonIntoMaskAndDispatch(undefined4 param_1,uint param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5)

{
  undefined4 local_28;
  uint local_24;
  uint local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined1 local_14 [4];
  undefined1 local_10 [8];
  undefined4 local_8;
  
  DAT_00883f40 = DAT_00883f40 | param_2;
  local_28 = DAT_00883f30;
  local_1c = DAT_00883f34;
  local_24 = param_2;
  local_20 = DAT_00883f40;
  local_18 = InputModeFlagAsTwoOrZero();
  OsWindow_NormPointFromClient(local_14,local_10);
  local_8 = param_5;
  Dispatch(&local_28);
  return;
}


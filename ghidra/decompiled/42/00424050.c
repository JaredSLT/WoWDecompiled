
void __fastcall EvtInput_DispatchFloatPair(undefined4 param_1,int param_2,int param_3,undefined4 param_4)

{
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  float local_18;
  float local_14;
  undefined4 local_c;
  int local_8;
  
  local_2c = DAT_00883f30;
  local_28 = 0;
  local_24 = DAT_00883f40;
  local_20 = DAT_00883f34;
  local_8 = param_2;
  local_1c = InputModeFlagAsTwoOrZero();
  local_18 = (float)local_8;
  local_14 = (float)param_3;
  local_c = param_4;
  Dispatch(&local_2c);
  return;
}


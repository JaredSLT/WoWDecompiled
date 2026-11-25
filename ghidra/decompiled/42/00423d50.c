
void __fastcall Dispatch_ClearFlagBit(undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int local_14;
  uint local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  if (param_2 < 3) {
    DAT_00883f34 = DAT_00883f34 & ~(1 << ((byte)param_2 & 0x1f));
  }
  local_10 = DAT_00883f34;
  local_c = param_3;
  local_8 = param_4;
  local_14 = param_2;
  Dispatch(&local_14);
  return;
}


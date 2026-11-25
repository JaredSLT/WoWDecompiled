
void __fastcall
Dispatch_WithACP(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  UINT local_8;
  
  local_10 = param_3;
  local_c = param_4;
  local_14 = param_2;
  local_8 = GetACP();
  Dispatch(&local_14);
  return;
}


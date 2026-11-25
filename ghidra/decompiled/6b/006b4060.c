
void Collide_StoreCe269c_Call62e0(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  
  uVar1 = Collide_RecordIfEnabled(param_1,0);
  DAT_00ce269c = param_2;
  EGx_DispatchByNibble_Flag48(uVar1);
  return;
}


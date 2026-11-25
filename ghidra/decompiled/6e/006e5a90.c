
void __fastcall
Player_C_TryCast(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined8 uVar1;
  undefined4 uVar2;
  
  uVar2 = 0x90;
  uVar1 = TheActivePlayerGetter(0x90,param_2,param_3,param_4);
  TheTypedLookup(uVar1,uVar2);
  TryCast(param_2,param_3,param_4);
  return;
}


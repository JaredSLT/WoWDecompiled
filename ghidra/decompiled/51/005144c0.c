
void __fastcall InputControl_ClearAllFlags(undefined4 *param_1)

{
  undefined4 uVar1;
  
  uVar1 = thunk_ServerLink_TruncTickOrTsc();
  InputControl_ClearFlagMask(0xffffffff,uVar1,0);
  *param_1 = uVar1;
  return;
}


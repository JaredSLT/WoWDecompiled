
undefined4 * __fastcall InputControl_Construct(undefined4 *param_1)

{
  undefined4 uVar1;
  
  param_1[1] = 0;
  param_1[5] = 0;
  param_1[6] = 0;
  uVar1 = thunk_ServerLink_TruncTickOrTsc();
  *param_1 = uVar1;
  return param_1;
}



undefined4 * __fastcall SSync_ResetThenCreateMutex00(undefined4 *param_1)

{
  SSync_ZeroHandle();
  *param_1 = 0;
  SSync_CloseThenCreateMutex(0,0);
  return param_1;
}


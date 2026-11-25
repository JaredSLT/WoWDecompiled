
void __fastcall VirtZeroThenFreelistPush(undefined4 *param_1)

{
  (**(code **)*param_1)(0);
  Freelist_PushNodeDecLive(param_1,0,0);
  return;
}


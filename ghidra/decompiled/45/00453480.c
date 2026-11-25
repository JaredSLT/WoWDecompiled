
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall MoTransport_DispatchClampedT(int *param_1,float param_2,undefined4 param_3,int param_4)

{
  if (DAT_007ffd74 <= param_2) {
    if (_DAT_007ff9d8 <= param_2) {
      param_2 = 1.0;
    }
  }
  else {
    param_2 = 0.0;
  }
  if (param_4 == 1) {
    (**(code **)(*param_1 + 0x18))(param_2,param_3);
  }
  return;
}


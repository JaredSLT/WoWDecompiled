
bool __thiscall Test_Field4_Below_cb000c_Field8_Below_caf770(int param_1,int param_2,int param_3)

{
  if (DAT_00cb000c <= (uint)(*(int *)(param_1 + 4) + param_2)) {
    return false;
  }
  return (uint)(*(int *)(param_1 + 8) + param_3) < DAT_00caf770;
}


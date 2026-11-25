
void __thiscall OsNet_DispatchCode_s4(int *param_1,undefined4 param_2,int param_3)

{
  if (param_3 == 1) {
    (**(code **)(*param_1 + 0x10))(param_2);
    return;
  }
  if (param_3 == 2) {
    (**(code **)(*param_1 + 0xc))();
    return;
  }
  OsNet_LogWsaError(&DAT_008349dc,PTR_s_Internal_error_00834808);
  return;
}


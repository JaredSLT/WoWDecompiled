
void __fastcall CGxDevice_VtableB0_DefaultWH_SetByte1c(int param_1,undefined4 param_2,int param_3,undefined4 param_4)

{
  if (param_3 == 0) {
    param_3 = *(int *)(param_1 + 0x10) * *(int *)(param_1 + 0xc);
  }
  (**(code **)(*DAT_00c0ed38 + 0xb0))(param_1,param_2,param_3,param_4);
  SetByte1AtField1C();
  return;
}


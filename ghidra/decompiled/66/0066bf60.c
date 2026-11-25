
void __fastcall CrashReport_WriteTitledSection(code *param_1,undefined4 param_2,undefined4 param_3)

{
  (*param_1)(param_2,&DAT_00882748);
  CrashReport_WriteRepeatedChar(0x2d,0);
  (*param_1)(param_2,s__s_00867380,param_3);
  CrashReport_WriteRepeatedChar(0x2d,0);
  (*param_1)(param_2,&DAT_00882748);
  return;
}


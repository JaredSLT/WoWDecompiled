
void __fastcall FormatDuration_dd_dh_dm_ds(undefined4 param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  
  iVar1 = (param_3 % 0x15180) / 0xe10;
  SStr_PrintfVaStack(param_1,param_2,s__dd__dh__dm__ds_008449f8,param_3 / 0x15180,iVar1,
               (param_3 + (iVar1 + (param_3 / 0x15180) * 0x18) * -0xe10) / 0x3c,param_3 % 0x3c);
  return;
}


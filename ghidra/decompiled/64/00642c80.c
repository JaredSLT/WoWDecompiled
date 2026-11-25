
/* re-view.md: introduced as the function */

undefined4 __fastcall GameTime_FormatDateTime(int *param_1,undefined4 param_2,undefined4 param_3)

{
  undefined **ppuVar1;
  undefined1 local_34 [8];
  undefined1 local_2c [8];
  undefined1 local_24 [8];
  undefined1 local_1c [8];
  undefined1 local_14 [8];
  undefined1 local_c [4];
  int local_8;
  
  GameTime_StorePackedFromFields();
  if (local_8 == 0) {
    SStr_PrintfVaStack(param_2,param_3,s_Not_Set_008658a4);
    return param_2;
  }
  if (param_1[5] < 0) {
    SStr_PrintfVaStack(local_24,8,&DAT_0084fafc);
  }
  else {
    SStr_PrintfVaStack(local_24,8,&DAT_008658a0,param_1[5] + 2000);
  }
  if (param_1[4] < 0) {
    SStr_PrintfVaStack(local_34,8,&DAT_0084fafc);
  }
  else {
    SStr_PrintfVaStack(local_34,8,&DAT_008658a0,param_1[4] + 1);
  }
  if (param_1[3] < 0) {
    SStr_PrintfVaStack(local_2c,8,&DAT_0084fafc);
  }
  else {
    SStr_PrintfVaStack(local_2c,8,&DAT_008658a0,param_1[3] + 1);
  }
  if (param_1[2] < 0) {
    ppuVar1 = &PTR_FUN_0086589c;
  }
  else {
    ppuVar1 = (undefined **)(&PTR_DAT_00865864)[param_1[2]];
  }
  SStr_PrintfVaStack(local_1c,8,ppuVar1);
  if (param_1[1] < 0) {
    SStr_PrintfVaStack(local_14,8,&DAT_0084fafc);
  }
  else {
    SStr_PrintfVaStack(local_14,8,&DAT_008658a0,param_1[1]);
  }
  if (*param_1 < 0) {
    SStr_PrintfVaStack(local_c,8,&DAT_0084fafc);
  }
  else {
    SStr_PrintfVaStack(local_c,8,s__2_2i_00865894,*param_1);
  }
  SStr_PrintfVaStack(param_2,param_3,s__s__s__s___s___s__s_00865880,local_34,local_2c,local_24,local_1c,
               local_14,local_c);
  return param_2;
}


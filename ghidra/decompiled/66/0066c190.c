
void __fastcall CrashReport_Case2ThenOneDash(undefined4 param_1,undefined4 param_2)

{
  undefined1 local_c [4];
  undefined4 local_8;
  
  if (DAT_00c51c54 != 0) {
    local_8 = param_2;
    GroupedInt_DispatchCase1to4(2,0,DbgHelp_PrintFrameLine,local_c);
    CrashReport_WriteRepeatedChar(0x2d,1);
  }
  return;
}



undefined4 __fastcall
OsNet_EnqueueFileOutput_OrErr57(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5
            ,undefined4 param_6)

{
  undefined4 uVar1;
  
  if (param_1 == 0) {
    SErr_SetCachedError(0x57);
    return 0;
  }
  uVar1 = OsNet_EnqueueFileOutputLocked(param_3,param_4,param_2,param_5,param_6);
  return uVar1;
}


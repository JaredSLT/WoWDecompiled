
void __fastcall SMem3_CrashDialogAndExit(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  
  uVar3 = 1;
  uVar2 = 0;
  uVar1 = SMem3_ErrorString(0,1);
  Error_ShowCrashDialog(param_1,param_2,param_3,uVar1,uVar2,uVar3);
  Import_ExitProcess();
  return;
}


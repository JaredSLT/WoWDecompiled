
void SCmd_ProcessOsCommandLine(undefined4 param_1,undefined4 param_2)

{
  LPSTR pCVar1;
  undefined4 uVar2;
  
  uVar2 = 1;
  pCVar1 = GetCommandLineA();
  SCmd_ProcessCommandLine(pCVar1,uVar2,param_1,param_2);
  return;
}



undefined4 CreateProcessW_Utf8_WaitIdle10000(int param_1,int param_2)

{
  int iVar1;
  DWORD DVar2;
  int extraout_ECX;
  int iVar3;
  code **ppcVar4;
  code *local_58 [4];
  int *piStackY_48;
  undefined **ppuStackY_44;
  undefined4 **local_14;
  
  Crt_chkstk_Probe();
  ppcVar4 = local_58;
  for (iVar3 = 0x11; iVar3 != 0; iVar3 = iVar3 + -1) {
    *ppcVar4 = (code *)0x0;
    ppcVar4 = ppcVar4 + 1;
  }
  local_58[0] = (code *)0x44;
  if (extraout_ECX != 0) {
    local_14 = (undefined4 **)0x0;
    SDir_Utf8ToWide();
  }
  local_14 = (undefined4 **)0x0;
  SDir_Utf8ToWide();
  local_14 = &local_14;
  iVar1 = (*(code *)PTR_FUN_00882464)();
  iVar3 = param_1;
  if (iVar1 == 0) {
    return 0;
  }
  if (param_1 != 0) {
    ppuStackY_44 = (undefined **)0x64bb4c;
    DVar2 = WaitForInputIdle(local_14,10000);
    if (DVar2 != 0) {
      return 0;
    }
    ppuStackY_44 = &PTR_FUN_0082e200;
    piStackY_48 = (int *)0xc;
    local_58[3] = (code *)0x64bb6b;
    piStackY_48 = (int *)SMem3_AllocThenZeroIfFlag8();
    piStackY_48[1] = param_2;
    ppuStackY_44 = (undefined **)&param_1;
    *piStackY_48 = iVar3;
    local_58[3] = StormWaitThread_RunAndDelete;
    piStackY_48[2] = (int)local_14;
    local_58[2] = (code *)0x64bb8c;
    thunk_SThread_Create_0();
  }
  return 1;
}


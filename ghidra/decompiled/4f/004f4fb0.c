
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall PetitionInfo_ShowRegistrar(undefined4 *param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 *puVar2;
  
  GameUI_SetInteractGuid(DAT_00bdce68);
  DAT_00bdce44 = 0;
  DAT_00bdce48 = 0;
  _DAT_00bdce4c = 0;
  DAT_00bdceb0 = param_2;
  DAT_00bdce50 = 0;
  DAT_00bdceb4 = param_3;
  _DAT_00bdce54 = 0;
  puVar2 = &DAT_00bdce44;
  for (iVar1 = 5; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar2 = *param_1;
    param_1 = param_1 + 1;
    puVar2 = puVar2 + 1;
  }
  FrameScript_SignalEvent();
  return;
}



void __fastcall EvtInput_DispatchStoredMode(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 local_28 [4];
  undefined4 local_18;
  
  puVar2 = local_28;
  for (iVar1 = 9; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar2 = 0;
    puVar2 = puVar2 + 1;
  }
  local_28[2] = DAT_00883f40;
  local_28[3] = DAT_00883f34;
  DAT_00883f30 = param_2;
  local_28[0] = param_2;
  local_18 = InputModeFlagAsTwoOrZero();
  Dispatch(local_28);
  return;
}


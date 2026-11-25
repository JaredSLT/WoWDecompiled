
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* re-world.md: Initialize is this address */

undefined4 __fastcall Initialize(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  
  if (DAT_00c0d4b4 == 0) {
    DAT_00c0d454 = thunk_SErr_TlsGetOrCachedError();
    iVar1 = WowConnection_StartNet(1,1);
    if (iVar1 == 0) {
      return 0;
    }
  }
  DAT_00c0d4b4 = DAT_00c0d4b4 + 1;
  iVar1 = SMem3_AllocThenZeroIfFlag8(0x28,s_E__build_buildWoW_WoW_Source_Net_0085568c,0x84,0);
  if (iVar1 == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = NetInternal_ConstructEventQueue(param_1);
  }
  *(undefined4 *)(param_1 + 0x1a54) = uVar2;
  puVar3 = (undefined4 *)(param_1 + 0x74);
  for (iVar1 = 0x33c; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = 0;
    puVar3 = puVar3 + 1;
  }
  puVar3 = (undefined4 *)(param_1 + 0xd64);
  for (iVar1 = 0x33c; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = 0;
    puVar3 = puVar3 + 1;
  }
  iVar1 = SMem3_AllocThenZeroIfFlag8(0x130,s_E__build_buildWoW_WoW_Source_Net_0085568c,0x88,0);
  if (iVar1 == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = ConnObj_CtorThreeCritSecCallReset(param_1,0);
  }
  *(undefined4 *)(param_1 + 0x1a58) = uVar2;
  *(undefined4 *)(param_1 + 0x70) = 2;
  _DAT_00c0d474 = thunk_ServerLink_TruncTickOrTsc();
  return 1;
}


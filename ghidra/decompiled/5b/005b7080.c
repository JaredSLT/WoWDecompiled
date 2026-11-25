
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* re-world.md: named as code in this sentence */

undefined4 __fastcall
WowConnection_StartNet(undefined4 param_1,undefined4 param_2,uint param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 *puVar2;
  
  DAT_00c2a36c = 0x10000;
  iVar1 = DAT_00c2a374;
  puVar2 = DAT_00c2a378;
  if (DAT_00c2a374 != 0x800) {
    PtrVec_I_SetCapExact(0x800);
    DAT_00c2a374 = 0x800;
    iVar1 = DAT_00c2a374;
    puVar2 = DAT_00c2a378;
    if (DAT_00c2a36c == 0) goto LAB_005b70d0;
  }
  for (; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar2 = 0;
    puVar2 = puVar2 + 1;
  }
LAB_005b70d0:
  WDataStore_InitPools();
  _DAT_00c2a3ac = 0;
  if (0x20 < param_3) {
    param_3 = 0x20;
  }
  DAT_00c2a3b0 = param_1;
  iVar1 = SMem3_AllocThenZeroIfFlag8(0x660,s_E__build_buildWoW_WoW_Source_Wow_0085e138,0x508,0);
  if (iVar1 == 0) {
    DAT_00c2a3b4 = 0;
  }
  else {
    DAT_00c2a3b4 = NetworkService_Construct(param_3,param_2);
  }
  Network_InitLogOrWinsock(param_4);
  Network_StartWorkerThreads();
  return 1;
}


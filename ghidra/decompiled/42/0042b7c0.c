
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 * __fastcall TimeManager_Construct(undefined4 *param_1)

{
  undefined4 uVar1;
  uint uVar2;
  int iVar3;
  undefined4 *local_8;
  
  local_8 = param_1;
  SSync_ZeroHandle();
  SSync_CreateAnonEvent(1,0);
  DAT_00884c78 = param_1;
  param_1[6] = 0xfa;
  uVar1 = GetSystemInfo_ProcessorCount();
  param_1[7] = uVar1;
  uVar2 = thunk_Cpu_ClassifyVendorFeatures();
  param_1[8] = uVar2 >> 6 & 1;
  iVar3 = SReg_QueryValueOrErr57(s_Internal_00833310,s_CpuTicksPerSecond_0083331c,0,&DAT_008332c0,8,&local_8);
  if (iVar3 == 0) {
    DAT_008332c0 = 1000000000;
    DAT_008332c4 = 0;
  }
  DAT_00884c80 = 0;
  *param_1 = 0xd2f1a9fc;
  param_1[1] = 0x3f50624d;
  param_1[2] = 0;
  param_1[3] = 0;
  _DAT_008332c8 = 0;
  _DAT_008332cc = 0x3ff00000;
  _DAT_00884c88 = 0;
  _DAT_00884c8c = 0;
  ServerLink_IntegrateTickScale_DAT_00884c80(DAT_00884c80);
  Import_ResetEvent();
  SThread_CreateStoreHandle(param_1 + 4,s_OsTime_00833308);
  return param_1;
}


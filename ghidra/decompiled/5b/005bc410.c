
undefined4 * __thiscall GruntLogon_Construct(undefined4 *param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  
  *param_1 = &PTR_FUN_008090b4;
  Grunt_InitLinkBase(18000);
  puVar1 = param_1 + 0xd;
  param_1[0x10] = 0;
  param_1[0x11] = 0;
  *puVar1 = &PTR_FUN_0080a7a4;
  GruntTimerEvt_Construct();
  Import_InitializeCriticalSection_8();
  param_1[0x60] = 0;
  param_1[0x61] = 0;
  param_1[0x62] = 0;
  param_1[99] = 0;
  param_1[100] = 0xffffffff;
  param_1[0x5f] = &PTR_FUN_007ff9e4;
  param_1[0x65] = 0;
  param_1[0x66] = param_2;
  *param_1 = &PTR_FUN_0080a7dc;
  param_1[1] = &PTR_FUN_0080a7d8;
  *puVar1 = &PTR_FUN_0080a7d4;
  CritSec_StoreDword80(0);
  GruntTimerEvt_Schedule(puVar1,100,0);
  return param_1;
}


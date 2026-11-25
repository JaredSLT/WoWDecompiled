
undefined4 * __thiscall
Grunt_ConstructServerLink(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  
  *param_1 = &PTR_FUN_008090b4;
  Grunt_InitLinkBase(18000);
  puVar1 = param_1 + 0xd;
  param_1[0x10] = 0;
  param_1[0x11] = 0;
  *puVar1 = &PTR_FUN_0080a7a4;
  GruntTimerEvt_Construct();
  uVar2 = thunk_Crt_CacheTzThenLoctimeNow();
  param_1[0x1e] = uVar2;
  uVar2 = thunk_ServerLink_TruncTickOrTsc();
  param_1[0x21] = uVar2;
  param_1[0x24] = 0;
  uVar2 = thunk_Crt_CacheTzThenLoctimeNow();
  CRndSeed__SetSeed(uVar2);
  Import_InitializeCriticalSection_8();
  param_1[0x2f] = 0;
  param_1[0x30] = 0;
  param_1[0x31] = 0;
  param_1[0x32] = 0;
  param_1[0x33] = 0xffffffff;
  param_1[0x2e] = &PTR_FUN_007ff9e4;
  param_1[0x34] = 0;
  AddressList_Construct(s_login_lst_0085e5d0,0xffffffff,0,0);
  param_1[0x41] = param_2;
  param_1[0x42] = param_3;
  param_1[0x43] = param_5;
  *param_1 = &PTR_FUN_0080a780;
  param_1[1] = &PTR_FUN_0080a77c;
  *puVar1 = &PTR_FUN_0080a778;
  RetOnly_428(0x10000,10,s_Grunt_Server_link_with_server_ty_0085e5a0,param_2);
  uVar2 = SStr_Dup(param_4,s_E__build_buildWoW_WoW_Source_Wow_0085e3b8,0x192);
  param_1[0x25] = uVar2;
  GruntTimerEvt_Schedule(puVar1,100,0);
  return param_1;
}


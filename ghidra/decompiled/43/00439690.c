
undefined4 * __fastcall OsTcp_CtorCritListsAndEvent(undefined4 *param_1)

{
  undefined4 *puVar1;
  HANDLE pvVar2;
  int local_8;
  
  *param_1 = 1;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[3] = 0;
  param_1[4] = 0;
  param_1[5] = 0;
  param_1[6] = 0;
  param_1[7] = 0;
  InitializeCriticalSection((LPCRITICAL_SECTION)(param_1 + 8));
  param_1[0xf] = 0;
  param_1[0x10] = 0;
  param_1[0xe] = 0;
  OsTcp_ServiceThread_InitSentinelOff8();
  param_1[0xe] = 8;
  OsTcp_ServiceThread_InitSentinelOff8();
  param_1[0x12] = 0;
  param_1[0x13] = 0;
  param_1[0x11] = 0;
  OsTcp_ServiceThread_InitSentinelOff8();
  param_1[0x11] = 8;
  OsTcp_ServiceThread_InitSentinelOff8();
  param_1[0x15] = 0;
  param_1[0x16] = 0;
  param_1[0x14] = 0;
  OsTcp_ServiceThread_InitSentinelOff6c();
  param_1[0x14] = 0x6c;
  OsTcp_ServiceThread_InitSentinelOff6c();
  local_8 = 4;
  do {
    Ctor_PTR_FUN_00802544_EightCritSecs();
    local_8 = local_8 + -1;
  } while (local_8 != 0);
  param_1[0x143] = 0;
  InitListHeader_Store8_SelfLink();
  CharacterComponent_CallFnN(param_1 + 0x148,0x18,1,Import_InitializeCriticalSection);
  param_1[0x14e] = 0;
  param_1[0x14f] = 0;
  param_1[0x144] = &PTR_FUN_008022f0;
  param_1[0x150] = 0;
  param_1[0x151] = 0;
  param_1[0x152] = 0;
  param_1[0x153] = 0;
  local_8 = 4;
  do {
    InitCritSec_Vtable_802548();
    local_8 = local_8 + -1;
  } while (local_8 != 0);
  param_1[0x184] = 0;
  param_1[0x185] = 0;
  pvVar2 = CreateEventA((LPSECURITY_ATTRIBUTES)0x0,0,1,(LPCSTR)0x0);
  param_1[0x186] = pvVar2;
  param_1[0x187] = 0;
  puVar1 = param_1 + 0x189;
  *puVar1 = 0;
  param_1[0x18a] = 0;
  *puVar1 = puVar1;
  param_1[0x188] = 0;
  param_1[0x18a] = (uint)puVar1 | 1;
  return param_1;
}


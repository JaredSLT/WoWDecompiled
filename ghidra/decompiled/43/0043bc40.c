
/* WARNING: Removing unreachable block (ram,0x0043bcb5) */
/* WARNING: Removing unreachable block (ram,0x0043bc93) */
/* WARNING: Removing unreachable block (ram,0x0043bc9c) */
/* WARNING: Removing unreachable block (ram,0x0043bcbd) */
/* WARNING: Removing unreachable block (ram,0x0043bca5) */
/* WARNING: Removing unreachable block (ram,0x0043bcbb) */

void __thiscall
OsNet_TcpConnect(int param_1,int param_2,ushort param_3,undefined4 param_4,undefined4 param_5,
            undefined4 *param_6,uint param_7)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  uint uVar3;
  
  if (param_2 == 0) {
    EnterCriticalSection((LPCRITICAL_SECTION)(param_1 + 0x520));
    OsTcp_ConnectionPump_StepLock10();
    LeaveCriticalSection((LPCRITICAL_SECTION)(param_1 + 0x520));
    OsNet_PostNetConnect(param_4,0,param_5,param_6,param_7);
    return;
  }
  puVar1 = (undefined4 *)SMem3_AllocThenZeroIfFlag8(0x28,s_E__build_buildWoW_ENGINE_SOURCE__00834978,0xd2f,0);
  if (puVar1 == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    puVar1[1] = 0xffffffff;
    puVar1[2] = 0;
    puVar1[3] = 0;
    *puVar1 = &PTR_FUN_0080231c;
  }
  puVar1[8] = (uint)param_3;
  puVar1[7] = param_2;
  puVar1[9] = param_4;
  puVar1[4] = param_5;
  if ((param_6 == (undefined4 *)0x0) || (param_7 == 0)) {
    puVar1[5] = 0;
    puVar1[6] = 0;
  }
  else {
    puVar2 = (undefined4 *)SMem3_AllocThenZeroIfFlag8(param_7,s_E__build_buildWoW_ENGINE_SOURCE__00834978,0xd35,0)
    ;
    puVar1[5] = puVar2;
    for (uVar3 = param_7 >> 2; uVar3 != 0; uVar3 = uVar3 - 1) {
      *puVar2 = *param_6;
      param_6 = param_6 + 1;
      puVar2 = puVar2 + 1;
    }
    for (uVar3 = param_7 & 3; uVar3 != 0; uVar3 = uVar3 - 1) {
      *(undefined1 *)puVar2 = *(undefined1 *)param_6;
      param_6 = (undefined4 *)((int)param_6 + 1);
      puVar2 = (undefined4 *)((int)puVar2 + 1);
    }
    puVar1[6] = param_7;
  }
  puVar1[1] = 0xffffffff;
  OsNet_TcpConnectSocket(puVar1);
  return;
}



void __thiscall
OsNet_OpenFile(int param_1,LPCSTR param_2,undefined4 param_3,undefined4 param_4,int param_5)

{
  HANDLE pvVar1;
  undefined4 *puVar2;
  
  pvVar1 = CreateFileA(param_2,(-(uint)(param_5 != 0) & 0xc0000000) + 0xc0000000,
                       (uint)(param_5 != 0) * 2 + 1,(LPSECURITY_ATTRIBUTES)0x0,2,
                       -(uint)(*(int *)(param_1 + 0x610) != 0) & 0x40000000 | 0x10000000,(HANDLE)0x0
                      );
  puVar2 = (undefined4 *)SMem3_AllocThenZeroIfFlag8(0x24,s_E__build_buildWoW_ENGINE_SOURCE__00834978,0xdf0,0);
  if (puVar2 == (undefined4 *)0x0) {
    puVar2 = (undefined4 *)0x0;
  }
  else {
    puVar2[1] = 0xffffffff;
    puVar2[2] = 0;
    puVar2[3] = 0;
    *puVar2 = &PTR_FUN_00802330;
  }
  puVar2[8] = param_3;
  puVar2[4] = param_4;
  puVar2[5] = 0;
  puVar2[6] = 0;
  puVar2[7] = pvVar1;
  OsNet_EnqueueFile(puVar2);
  return;
}


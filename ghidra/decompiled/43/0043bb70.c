
void OsNet_PostNetConnect(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 *param_4,
                 uint param_5)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  uint uVar3;
  
  puVar1 = (undefined4 *)SMem3_AllocThenZeroIfFlag8(0x24,s_E__build_buildWoW_ENGINE_SOURCE__00834978,0xcfa,0);
  if (puVar1 == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    puVar1[1] = 0xffffffff;
    puVar1[2] = 0;
    puVar1[3] = 0;
    *puVar1 = &PTR_FUN_00802308;
  }
  puVar1[7] = param_1;
  puVar1[8] = param_2;
  puVar1[4] = param_3;
  if ((param_4 != (undefined4 *)0x0) && (param_5 != 0)) {
    puVar2 = (undefined4 *)SMem3_AllocThenZeroIfFlag8(param_5,s_E__build_buildWoW_ENGINE_SOURCE__00834978,0xcff,0)
    ;
    puVar1[5] = puVar2;
    for (uVar3 = param_5 >> 2; uVar3 != 0; uVar3 = uVar3 - 1) {
      *puVar2 = *param_4;
      param_4 = param_4 + 1;
      puVar2 = puVar2 + 1;
    }
    for (uVar3 = param_5 & 3; uVar3 != 0; uVar3 = uVar3 - 1) {
      *(undefined1 *)puVar2 = *(undefined1 *)param_4;
      param_4 = (undefined4 *)((int)param_4 + 1);
      puVar2 = (undefined4 *)((int)puVar2 + 1);
    }
    puVar1[6] = param_5;
    OsNet_EnqueueNetConnect(puVar1);
    return;
  }
  puVar1[5] = 0;
  puVar1[6] = 0;
  OsNet_EnqueueNetConnect(puVar1);
  return;
}


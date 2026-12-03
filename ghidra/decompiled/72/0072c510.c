
void __fastcall Dtor_PTR_FUN_008037f4_FlushStormLog(undefined4 *param_1)

{
  undefined4 *puVar1;
  void *local_10;
  code *pcStack_c;
  undefined4 local_8;
  
  pcStack_c = crt_inconsistency_2_2_33;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  *param_1 = &PTR_FUN_008037f4;
  local_8 = 0;
  if (param_1[5] != 0) {
    puVar1 = (undefined4 *)param_1[3];
    if ((((uint)puVar1 & 1) != 0) || (puVar1 == (undefined4 *)0x0)) {
      puVar1 = (undefined4 *)0x0;
    }
    for (; (((uint)puVar1 & 1) == 0 && (puVar1 != (undefined4 *)0x0));
        puVar1 = *(undefined4 **)((int)puVar1 + param_1[1] + 4)) {
      thunk_StormLog_VPrintStampAndFlush(param_1[5],*puVar1);
    }
    StormLog_FlushCloseFreeSlot(param_1[5]);
  }
  local_8 = 0xffffffff;
  CStatus_Dtor_UnlinkList();
  ExceptionList = local_10;
  return;
}



undefined4 * __thiscall StormLog_VPrintStampAndFlush_2(undefined4 *param_1,byte param_2)

{
  undefined4 *puVar1;
  
  *param_1 = &PTR_FUN_008037f4;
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
  CStatus_Dtor_UnlinkList();
  if ((param_2 & 1) != 0) {
    SMem3_FreeLockedAlways1(param_1,s_delete_0082e1f8,0xffffffff,0);
  }
  return param_1;
}


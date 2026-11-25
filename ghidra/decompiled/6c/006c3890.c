
undefined4 __thiscall MapObjRead_LoadRoot(int param_1,undefined4 param_2)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  
  SStr_CopyCapped(param_1 + 0x1c,param_2,0x7fffffff);
  CMap_SafeOpen();
  uVar1 = SFile_SizeByKindOrView124(0,0);
  *(undefined4 *)(param_1 + 0x1c4) = uVar1;
  if (DAT_0086a2d0 != 0) {
    uVar1 = SMem3_AllocThenZeroIfFlag8(uVar1,s__E__build_buildWoW_WoW_Source_Wo_0086c387 + 1,0x39,0);
    *(undefined4 *)(param_1 + 0x1c0) = uVar1;
    CMap_SafeRead_RetryTen(uVar1,*(undefined4 *)(param_1 + 0x1c4));
    M2_BindSpansStoreFlag1d4();
    SFile_CloseAndFreeFile(0);
    return 1;
  }
  puVar2 = (undefined4 *)CAsyncObject_Acquire();
  *(undefined4 **)(param_1 + 0x1d0) = puVar2;
  *puVar2 = 0;
  *(int *)(*(int *)(param_1 + 0x1d0) + 0xc) = param_1;
  uVar1 = SMem3_AllocThenZeroIfFlag8(*(undefined4 *)(param_1 + 0x1c4),
                       s__E__build_buildWoW_WoW_Source_Wo_0086c387 + 1,0x4b,0);
  *(undefined4 *)(param_1 + 0x1c0) = uVar1;
  *(undefined4 *)(*(int *)(param_1 + 0x1d0) + 4) = uVar1;
  *(undefined4 *)(*(int *)(param_1 + 0x1d0) + 8) = *(undefined4 *)(param_1 + 0x1c4);
  *(code **)(*(int *)(param_1 + 0x1d0) + 0x10) = SFile_WaitRequeueZeroField1d0;
  WorkList8568c_RelinkHeadOrTailSetEvent();
  return 1;
}



void __fastcall CMap_BindFileOrQueueAsync(int param_1)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  
  puVar1 = (undefined4 *)(param_1 + 0xe0);
  CMap_SafeOpen();
  uVar2 = SFile_SizeByKindOrView124(*puVar1,0);
  *(undefined4 *)(param_1 + 0x67c) = uVar2;
  uVar2 = MapMem_Alloc();
  *(undefined4 *)(param_1 + 0x678) = uVar2;
  if (DAT_0086a2d0 != 0) {
    Import_EnterCriticalSection();
    CMap_SafeRead_RetryTen(*(undefined4 *)(param_1 + 0x678),*(undefined4 *)(param_1 + 0x67c));
    MapCell_BindPackedPtrsRegister();
    SFile_CloseAndFreeFile(*puVar1);
    *puVar1 = 0;
    Import_LeaveCriticalSection_3();
    return;
  }
  puVar3 = (undefined4 *)CAsyncObject_Acquire();
  *(undefined4 **)(param_1 + 0xe4) = puVar3;
  *puVar3 = *puVar1;
  *(undefined4 *)(*(int *)(param_1 + 0xe4) + 4) = *(undefined4 *)(param_1 + 0x678);
  *(undefined4 *)(*(int *)(param_1 + 0xe4) + 8) = *(undefined4 *)(param_1 + 0x67c);
  *(int *)(*(int *)(param_1 + 0xe4) + 0xc) = param_1;
  *(code **)(*(int *)(param_1 + 0xe4) + 0x10) = MapCell_FinishBind_CloseFileE0;
  *(undefined **)(*(int *)(param_1 + 0xe4) + 0x18) = &DAT_00ce8270;
  WorkList8568c_RelinkHeadOrTailSetEvent();
  (&DAT_00c89f54)[*(int *)(param_1 + 0x98) * 2] = *(undefined4 *)(param_1 + 0xe4);
  return;
}


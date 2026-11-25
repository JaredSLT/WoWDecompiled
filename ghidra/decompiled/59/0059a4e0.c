
undefined1 * CGxDeviceD3d_LockPoolBufOrAlloc(int param_1)

{
  uint uVar1;
  int iVar2;
  int *piVar3;
  undefined1 *puVar4;
  int iVar5;
  undefined4 uVar6;
  undefined1 *local_28;
  int local_24;
  undefined1 *local_1c;
  void *local_14;
  code *pcStack_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &DAT_00809ff0;
  pcStack_10 = Crt_ExceptHandler3;
  local_14 = ExceptionList;
  local_1c = &stack0xffffffcc;
  iVar2 = *(int *)(param_1 + 8);
  uVar6 = 0x800;
  ExceptionList = &local_14;
  local_24 = iVar2;
  puVar4 = &stack0xffffffcc;
  if (*(int *)(iVar2 + 0xc) == 2) {
    uVar1 = *(int *)(iVar2 + 0x1c) + -1 + *(uint *)(param_1 + 0xc);
    iVar5 = uVar1 - uVar1 % *(uint *)(param_1 + 0xc);
    if (*(uint *)(iVar2 + 0x10) < (uint)(*(int *)(param_1 + 0x14) + iVar5)) {
      uVar6 = 0x2800;
      ExceptionList = &local_14;
      Chain28_ClearNodeByte1cAndField1c();
      iVar5 = 0;
    }
    else {
      uVar6 = 0x1800;
      ExceptionList = &local_14;
      local_1c = &stack0xffffffcc;
    }
    *(int *)(param_1 + 0x18) = iVar5;
    *(int *)(iVar2 + 0x1c) = *(int *)(param_1 + 0x14) + iVar5;
    puVar4 = local_1c;
  }
  local_1c = puVar4;
  local_28 = (undefined1 *)0x0;
  if (*(int *)(iVar2 + 0x14) == 0) {
    CGxDeviceD3d_CreatePoolBuf(iVar2);
  }
  piVar3 = *(int **)(iVar2 + 0x14);
  if (piVar3 == (int *)0x0) {
    puVar4 = (undefined1 *)PtrVec_SetCountAlignGrow_Flag10(*(undefined4 *)(param_1 + 0x14));
    ExceptionList = local_14;
    return puVar4;
  }
  iVar5 = 0;
  if ((*(int *)(iVar2 + 8) == 0) || (*(int *)(iVar2 + 8) == 1)) {
    iVar5 = (**(code **)(*piVar3 + 0x2c))
                      (piVar3,*(undefined4 *)(param_1 + 0x18),*(undefined4 *)(param_1 + 0x14),
                       &local_28,uVar6);
  }
  if (-1 < iVar5) {
    if (*(int *)(param_1 + 0x14) != 0) {
      if (*(int *)(iVar2 + 0xc) == 2) {
        *local_28 = 0;
        local_8 = 0xffffffff;
      }
      else {
        *local_28 = *local_28;
        local_8 = 0xffffffff;
      }
    }
    if (-1 < iVar5) {
      ExceptionList = local_14;
      return local_28;
    }
  }
  if (iVar5 == -0x7789f7d9) {
    Error_ShowCrashDialog(0x85100086,s_E__build_buildWoW_ENGINE_Source__0085b260,0x63e,
                 s_Driver_internal_error_on_resourc_0085b2a4,0,1);
  }
  GxBuf_MarkValidOrClear(param_1);
  puVar4 = (undefined1 *)PtrVec_SetCountAlignGrow_Flag10(*(undefined4 *)(param_1 + 0x14));
  ExceptionList = local_14;
  return puVar4;
}


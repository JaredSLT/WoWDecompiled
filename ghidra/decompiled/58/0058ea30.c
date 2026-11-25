
void __thiscall CGxDeviceOpenGl_PoolSizeSet(int param_1,int param_2,undefined4 param_3)

{
  undefined4 uVar1;
  int iVar2;
  
  if (DAT_00c0f2bc != 0) {
    iVar2 = *(int *)(param_2 + 8) * 3 + *(int *)(param_2 + 0xc);
    if (*(int *)(param_1 + 0x3a58 + iVar2 * 4) != 0) goto LAB_0058eaea;
    if (*(int *)(param_1 + 0x3a70 + iVar2 * 4) != 0) {
      CGxDeviceOpenGl_ApplyCachedState(*(undefined4 *)(&DAT_00809ab0 + *(int *)(param_2 + 8) * 4),
                   *(undefined4 *)(param_2 + 0x14),0);
      (*DAT_00c0f350)(*(undefined4 *)(&DAT_00809a74 + *(int *)(param_2 + 8) * 4),param_3,0,
                      *(undefined4 *)(&DAT_00809a7c + *(int *)(param_2 + 0xc) * 4));
      CGxDeviceOpenGl_Pool_ClearFlag1c();
      *(undefined4 *)(param_2 + 0x10) = param_3;
      return;
    }
  }
  if (*(int *)(param_2 + 0x14) == 0) {
    RetOnly_232(s_CGxDeviceOpenGl__PoolSizeSet_Tri_0085aba0);
  }
  else {
    SMem3_FreeLockedAlways1(*(int *)(param_2 + 0x14),s_E__build_buildWoW_ENGINE_Source__0085aaf8,0x7eb,0);
  }
  uVar1 = SMem3_AllocThenZeroIfFlag8(param_3,s_E__build_buildWoW_ENGINE_Source__0085aaf8,0x7ef,0);
  *(undefined4 *)(param_2 + 0x14) = uVar1;
LAB_0058eaea:
  CGxDeviceOpenGl_Pool_ClearFlag1c();
  *(undefined4 *)(param_2 + 0x10) = param_3;
  return;
}


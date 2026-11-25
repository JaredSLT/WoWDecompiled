
void __thiscall CGxDeviceOpenGl_CreatePoolAPI(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  
  if (DAT_00c0f2bc != 0) {
    iVar1 = *(int *)(param_2 + 8);
    iVar2 = iVar1 * 3 + *(int *)(param_2 + 0xc);
    if (*(int *)(param_1 + 0x3a58 + iVar2 * 4) != 0) {
      uVar3 = 0;
      if (iVar1 == 0) {
        uVar3 = 0x14;
      }
      else if (iVar1 == 1) {
        uVar3 = 0x11;
      }
      iVar1 = SMem3_AllocThenZeroIfFlag8(0x1d604,s_E__build_buildWoW_ENGINE_Source__0085aaf8,0x764,0);
      if (iVar1 == 0) {
        *(undefined4 *)(param_2 + 0x14) = 0;
        return;
      }
      uVar3 = VboBroker_Construct(*(undefined4 *)(&DAT_00809a74 + *(int *)(param_2 + 8) * 4),uVar3,param_1)
      ;
      *(undefined4 *)(param_2 + 0x14) = uVar3;
      return;
    }
    if (*(int *)(param_1 + 0x3a70 + iVar2 * 4) != 0) {
      if (*(int *)(param_1 + 0xf2c) == 0) {
        return;
      }
      (*DAT_00c0f354)(1,(int *)(param_2 + 0x14));
      iVar1 = *(int *)(param_2 + 0x14);
      if (iVar1 == 0) {
        RetOnly_232(s_CGxDeviceOpenGl__CreatePoolAPI___0085ab60);
        return;
      }
      CGxDeviceOpenGl_ApplyCachedState(*(undefined4 *)(&DAT_00809ab0 + *(int *)(param_2 + 8) * 4),iVar1,0);
      (*DAT_00c0f350)(*(undefined4 *)(&DAT_00809a74 + *(int *)(param_2 + 8) * 4),
                      *(undefined4 *)(param_2 + 0x10),0,
                      *(undefined4 *)(&DAT_00809a7c + *(int *)(param_2 + 0xc) * 4));
      return;
    }
  }
  uVar3 = SMem3_AllocThenZeroIfFlag8(*(undefined4 *)(param_2 + 0x10),s_E__build_buildWoW_ENGINE_Source__0085aaf8,
                       0x78d,0);
  *(undefined4 *)(param_2 + 0x14) = uVar3;
  return;
}


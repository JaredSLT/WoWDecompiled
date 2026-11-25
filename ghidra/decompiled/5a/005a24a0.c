
void __fastcall CGxDeviceD3d_PostResetStatesAndPresent(int param_1)

{
  (**(code **)(**(int **)(param_1 + 0x38a8) + 0xe4))(*(int **)(param_1 + 0x38a8),7,1);
  (**(code **)(**(int **)(param_1 + 0x38a8) + 0xe4))(*(int **)(param_1 + 0x38a8),0x8e,1);
  (**(code **)(**(int **)(param_1 + 0x38a8) + 0xe4))(*(int **)(param_1 + 0x38a8),0x19,7);
  EGxRenderState_AppendIndexStoreNotAll();
  EGxRenderState_FlushDirtySlotsAndPair(0);
  *(undefined4 *)(param_1 + 0x27dc) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x27f0) = 1;
  (**(code **)(**(int **)(param_1 + 0x38a8) + 0x98))(*(int **)(param_1 + 0x38a8),0,param_1 + 0x3a4c)
  ;
  (**(code **)(**(int **)(param_1 + 0x38a8) + 0xa0))(*(int **)(param_1 + 0x38a8),param_1 + 0x3a50);
  CGxDevice_InitFourRecords254c();
  *(undefined4 *)(param_1 + 0x3a3c) = 0;
  if (*(int *)(param_1 + 0x3a58) == 0) {
    (**(code **)(**(int **)(param_1 + 0x38a8) + 0x1d8))
              (*(int **)(param_1 + 0x38a8),8,param_1 + 0x3a58);
  }
  CGxDeviceD3d_ResetOrPresentScene(3);
  return;
}


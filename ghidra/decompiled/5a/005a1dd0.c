
void __fastcall CGxDeviceOpenGl_SyncMaskIf269cChanged(int param_1)

{
  int iVar1;
  int local_8;
  
  if (*(int *)(param_1 + 0x269c) != *(int *)(param_1 + 0x26a0)) {
    local_8 = param_1;
    iVar1 = GxMask_WriteFirstComparePair(*(int *)(param_1 + 0x269c),*(int *)(param_1 + 0x26a0),0,0,9,&local_8);
    if (iVar1 != 0) {
      (**(code **)(**(int **)(param_1 + 0x38a8) + 0xe4))
                (*(int **)(param_1 + 0x38a8),8,(local_8 != 0) + '\x02');
    }
    *(undefined4 *)(param_1 + 0x26a0) = *(undefined4 *)(param_1 + 0x269c);
  }
  return;
}


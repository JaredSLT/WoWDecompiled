
void __thiscall CGxDeviceD3d_SetGammaRampUnlessByte20b(int param_1,undefined4 param_2)

{
  int iVar1;
  
  thunk_GammaRamp256_StoreTripleUshort(param_2);
  if ((*(uint *)(param_1 + 0x38b8) & 0x20000) != 0) {
    iVar1 = CGxDevice_ReturnByte20b();
    if (iVar1 == 0) {
      (**(code **)(**(int **)(param_1 + 0x38a8) + 0x54))
                (*(int **)(param_1 + 0x38a8),0,0,param_1 + 0x328);
    }
  }
  return;
}


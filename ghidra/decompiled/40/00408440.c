
void __fastcall CLoadingScreenShipInfo_PATHINFO_Clear(int param_1)

{
  uint uVar1;
  undefined4 *puVar2;
  int local_8;
  
  uVar1 = 0;
  if (*(int *)(param_1 + 4) != 0) {
    local_8 = 0;
    do {
      puVar2 = (undefined4 *)(*(int *)(param_1 + 8) + local_8);
      SMem3_FreeField8TagH();
      *puVar2 = 0;
      puVar2[1] = 0;
      puVar2[2] = 0;
      SMem3_FreeField8TagH();
      uVar1 = uVar1 + 1;
      local_8 = local_8 + 0x10;
    } while (uVar1 < *(uint *)(param_1 + 4));
  }
  if (*(int *)(param_1 + 8) != 0) {
    SMem3_FreeLockedAlways1(*(int *)(param_1 + 8),s___AUPATHINFO___CLoadingScreenShi_0082f0f8,0xfffffffe,0);
  }
  return;
}


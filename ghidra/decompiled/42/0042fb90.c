
void __fastcall COsDialog_Destroy(undefined4 *param_1)

{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  
  *param_1 = &PTR_FUN_00801810;
  COsDialog_ReleaseOrCaptureHwnds(0);
  uVar4 = 0;
  if (param_1[6] != 0) {
    do {
      OsGui_DestroyControlWindow(*(undefined4 *)(param_1[7] + uVar4 * 4));
      uVar4 = uVar4 + 1;
    } while (uVar4 < (uint)param_1[6]);
  }
  FreeHeldCOsControl();
  param_1[5] = 0;
  param_1[6] = 0;
  param_1[7] = 0;
  iVar2 = param_1[0xf];
  if (iVar2 != 0) {
    OsGuiMenu_FreeHotkeys();
    SMem3_FreeLockedAlways1(iVar2,s_delete_0082e1f8,0xffffffff,0);
  }
  if ((HWND)param_1[2] != (HWND)0x0) {
    DestroyWindow((HWND)param_1[2]);
  }
  OsGuiPointer_Release();
  DestroyWindow((HWND)param_1[1]);
  uVar1 = 0;
  uVar4 = 0xffffffff;
  if (DAT_00884e8c != 0) {
    do {
      uVar4 = uVar1;
      if (*(undefined4 **)(DAT_00884e90 + uVar1 * 4) == param_1) break;
      uVar1 = uVar1 + 1;
      uVar4 = 0xffffffff;
    } while (uVar1 < DAT_00884e8c);
  }
  uVar1 = DAT_00884e8c - 1;
  *(undefined4 *)(DAT_00884e90 + uVar4 * 4) = *(undefined4 *)(DAT_00884e90 + -4 + DAT_00884e8c * 4);
  if ((DAT_00884e8c < uVar1) && (DAT_00884e88 < uVar1)) {
    iVar2 = DAT_00884e94;
    if (DAT_00884e94 == 0) {
      iVar2 = COsDialog_Pow2Clamp64(uVar1);
    }
    uVar3 = COsDialog_AlignUp(uVar1,iVar2);
    COsDialogPtr_SetCapacity(uVar3);
  }
  DAT_00884e8c = uVar1;
  if (param_1[0x13] != 0) {
    SMem3_FreeLockedAlways1(param_1[0x13],s__PAX_00832d9c,0xfffffffe,0);
  }
  if (param_1[7] != 0) {
    SMem3_FreeLockedAlways1(param_1[7],s__PAVCOsControl___00834648,0xfffffffe,0);
  }
  return;
}


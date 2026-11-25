
void __thiscall COsDialog_ReleaseOrCaptureHwnds(int param_1,int param_2)

{
  undefined *puVar1;
  int iVar2;
  uint uVar3;
  
  puVar1 = PTR_FUN_008824cc;
  uVar3 = 0;
  if (param_2 == 0) {
    if (*(int *)(param_1 + 0x48) != 0) {
      do {
        (*(code *)puVar1)(*(undefined4 *)(*(int *)(param_1 + 0x4c) + uVar3 * 4),1);
        uVar3 = uVar3 + 1;
      } while (uVar3 < *(uint *)(param_1 + 0x48));
    }
    if (*(int *)(param_1 + 0x4c) != 0) {
      SMem3_FreeLockedAlways1(*(int *)(param_1 + 0x4c),s__PAX_00832d9c,0xfffffffe,0);
    }
    *(undefined4 *)(param_1 + 0x44) = 0;
    *(undefined4 *)(param_1 + 0x48) = 0;
    *(undefined4 *)(param_1 + 0x4c) = 0;
  }
  else {
    if (*(int *)(param_1 + 0x48) != 0) {
      SErr_SetCachedError(0x57);
      return;
    }
    if (((*(byte *)(param_1 + 0x40) & 4) != 0) && (iVar2 = Import_GetParent(), iVar2 != 0)) {
      OsGui_AppendDisabledHwnd(iVar2,param_1 + 0x44);
      return;
    }
  }
  return;
}


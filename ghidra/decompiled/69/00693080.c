
void __fastcall AaBsp_Free(int param_1)

{
  uint uVar1;
  int iVar2;
  
  if ((DAT_00ca03e4 != 0) && (uVar1 = 0, *(int *)(param_1 + 0xc) != 0)) {
    iVar2 = 0;
    do {
      if ((*(byte *)(*(int *)(param_1 + 4) + iVar2) & 4) != 0) {
        AaBsp_ClearNodeCache(*(int *)(param_1 + 4) + iVar2);
      }
      uVar1 = uVar1 + 1;
      iVar2 = iVar2 + 0x10;
    } while (uVar1 < *(uint *)(param_1 + 0xc));
  }
  if (*(int *)(param_1 + 0x48) != 0) {
    if (*(int *)(param_1 + 4) != 0) {
      SMem3_FreeLockedAlways1(*(int *)(param_1 + 4),s_E__build_buildWoW_WoW_Common_AaB_0086a57c,0x126,0);
    }
    if (*(int *)(param_1 + 8) != 0) {
      SMem3_FreeLockedAlways1(*(int *)(param_1 + 8),s_E__build_buildWoW_WoW_Common_AaB_0086a57c,0x128,0);
    }
  }
  if (*(int *)(param_1 + 0x34) != 0) {
    SMem3_FreeLockedAlways1(*(int *)(param_1 + 0x34),s_E__build_buildWoW_WoW_Common_AaB_0086a57c,300,0);
  }
  return;
}


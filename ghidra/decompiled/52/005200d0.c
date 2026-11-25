
void __fastcall UIADDON_destroy(int param_1)

{
  int *piVar1;
  uint uVar2;
  int *piVar3;
  
  if (*(int *)(param_1 + 0x30) != 0) {
    SMem3_FreeLockedAlways1(*(int *)(param_1 + 0x30),s_E__build_buildWoW_WoW_Source_UIU_00853808,0x43,0);
  }
  uVar2 = 0;
  if (*(int *)(param_1 + 0x3c) != 0) {
    do {
      SMem3_FreeLockedAlways1(*(undefined4 *)(*(int *)(param_1 + 0x40) + uVar2 * 4),
                   s_E__build_buildWoW_WoW_Source_UIU_00853808,0x46,0);
      uVar2 = uVar2 + 1;
    } while (uVar2 < *(uint *)(param_1 + 0x3c));
  }
  OwnedPad_Destroy(0);
  *(undefined4 *)(param_1 + 0x38) = 0;
  *(undefined4 *)(param_1 + 0x3c) = 0;
  *(undefined4 *)(param_1 + 0x40) = 0;
  uVar2 = 0;
  if (*(int *)(param_1 + 0x4c) != 0) {
    do {
      SMem3_FreeLockedAlways1(*(undefined4 *)(*(int *)(param_1 + 0x50) + uVar2 * 4),
                   s_E__build_buildWoW_WoW_Source_UIU_00853808,0x4a,0);
      uVar2 = uVar2 + 1;
    } while (uVar2 < *(uint *)(param_1 + 0x4c));
  }
  PAD_FreePtrBuffer();
  *(undefined4 *)(param_1 + 0x48) = 0;
  *(undefined4 *)(param_1 + 0x4c) = 0;
  *(undefined4 *)(param_1 + 0x50) = 0;
  uVar2 = 0;
  if (*(int *)(param_1 + 0x5c) != 0) {
    do {
      SMem3_FreeLockedAlways1(*(undefined4 *)(*(int *)(param_1 + 0x60) + uVar2 * 4),
                   s_E__build_buildWoW_WoW_Source_UIU_00853808,0x4e,0);
      uVar2 = uVar2 + 1;
    } while (uVar2 < *(uint *)(param_1 + 0x5c));
  }
  PAD_FreePtrBuffer();
  *(undefined4 *)(param_1 + 0x58) = 0;
  *(undefined4 *)(param_1 + 0x5c) = 0;
  *(undefined4 *)(param_1 + 0x60) = 0;
  uVar2 = 0;
  if (*(int *)(param_1 + 0x6c) != 0) {
    do {
      SMem3_FreeLockedAlways1(*(undefined4 *)(*(int *)(param_1 + 0x70) + uVar2 * 4),
                   s_E__build_buildWoW_WoW_Source_UIU_00853808,0x52,0);
      uVar2 = uVar2 + 1;
    } while (uVar2 < *(uint *)(param_1 + 0x6c));
  }
  PAD_FreePtrBuffer();
  *(undefined4 *)(param_1 + 0x68) = 0;
  *(undefined4 *)(param_1 + 0x6c) = 0;
  *(undefined4 *)(param_1 + 0x70) = 0;
  uVar2 = 0;
  if (*(int *)(param_1 + 0x7c) != 0) {
    do {
      SMem3_FreeLockedAlways1(*(undefined4 *)(*(int *)(param_1 + 0x80) + uVar2 * 4),
                   s_E__build_buildWoW_WoW_Source_UIU_00853808,0x56,0);
      uVar2 = uVar2 + 1;
    } while (uVar2 < *(uint *)(param_1 + 0x7c));
  }
  PAD_FreePtrBuffer();
  *(undefined4 *)(param_1 + 0x78) = 0;
  *(undefined4 *)(param_1 + 0x7c) = 0;
  *(undefined4 *)(param_1 + 0x80) = 0;
  UIADDON_FreePointerBlock();
  *(undefined4 *)(param_1 + 0x88) = 0;
  *(undefined4 *)(param_1 + 0x8c) = 0;
  *(undefined4 *)(param_1 + 0x90) = 0;
  UIADDON_ClearHash(0);
  *(undefined ***)(param_1 + 0x98) = &PTR_FUN_00808c9c;
  UIADDON_ClearHash(1);
  TSExplicitList_UIADDON_METADATA_FreeBuckets();
  while ((uVar2 = *(uint *)(param_1 + 0xa4), (uVar2 & 1) == 0 && (uVar2 != 0))) {
    UIADDON_METADATA_LinkAtOffset(uVar2);
    TSExplicitList_UIADDON_METADATA_UnlinkNode();
  }
  TSExplicitList_UIADDON_METADATA_UnlinkNode();
  if (*(int *)(param_1 + 0x90) != 0) {
    SMem3_FreeLockedAlways1(*(int *)(param_1 + 0x90),s__PAUUIADDON___00853b14,0xfffffffe,0);
  }
  if (*(int *)(param_1 + 0x80) != 0) {
    SMem3_FreeLockedAlways1(*(int *)(param_1 + 0x80),s__PAD_0082ed50,0xfffffffe,0);
  }
  if (*(int *)(param_1 + 0x70) != 0) {
    SMem3_FreeLockedAlways1(*(int *)(param_1 + 0x70),s__PAD_0082ed50,0xfffffffe,0);
  }
  if (*(int *)(param_1 + 0x60) != 0) {
    SMem3_FreeLockedAlways1(*(int *)(param_1 + 0x60),s__PAD_0082ed50,0xfffffffe,0);
  }
  if (*(int *)(param_1 + 0x50) != 0) {
    SMem3_FreeLockedAlways1(*(int *)(param_1 + 0x50),s__PAD_0082ed50,0xfffffffe,0);
  }
  if (*(int *)(param_1 + 0x40) != 0) {
    SMem3_FreeLockedAlways1(*(int *)(param_1 + 0x40),s__PAD_0082ed50,0xfffffffe,0);
  }
  StringPtr_destroy();
  TSExplicitList_UIADDON_UnlinkNode();
  piVar3 = (int *)(param_1 + 4);
  if (*(int *)(param_1 + 4) != 0) {
    piVar1 = (int *)UIADDON_PrevLink(0xffffffff);
    *piVar1 = *piVar3;
    *(undefined4 *)(*piVar3 + 4) = *(undefined4 *)(param_1 + 8);
    *piVar3 = 0;
    *(undefined4 *)(param_1 + 8) = 0;
  }
  return;
}



void __fastcall M2CacheEntry_Destroy(int param_1)

{
  int iVar1;
  uint uVar2;
  
  if (*(int *)(param_1 + 4) != 0) {
    if (*(undefined4 **)(param_1 + 0x124) != (undefined4 *)0x0) {
      **(undefined4 **)(param_1 + 0x124) = *(undefined4 *)(param_1 + 0x128);
    }
    if (*(int *)(param_1 + 0x128) != 0) {
      *(undefined4 *)(*(int *)(param_1 + 0x128) + 0x124) = *(undefined4 *)(param_1 + 0x124);
    }
    *(undefined4 *)(param_1 + 0x124) = 0;
    *(undefined4 *)(param_1 + 0x128) = 0;
  }
  if (*(int *)(param_1 + 0x13c) != 0) {
    uVar2 = 0;
    if (*(int *)(*(int *)(param_1 + 0x130) + 0x5c) != 0) {
      do {
        if (*(int *)(*(int *)(param_1 + 0x13c) + uVar2 * 4) != 0) {
          Fastcall_ReleaseAndDeleteAtZero();
        }
        uVar2 = uVar2 + 1;
      } while (uVar2 < *(uint *)(*(int *)(param_1 + 0x130) + 0x5c));
    }
    if (*(int *)(param_1 + 0x13c) != 0) {
      SMem3_FreeLockedAlways1(*(int *)(param_1 + 0x13c),s_delete___0082e204,0xffffffff,0);
    }
  }
  GxOwner_ReleaseFields140Through14c();
  if (*(int *)(param_1 + 0x150) != 0) {
    SMem3_FreeLockedAlways1(*(int *)(param_1 + 0x150),s_delete___0082e204,0xffffffff,0);
  }
  if (*(int *)(param_1 + 0x154) != 0) {
    SMem3_FreeLockedAlways1(*(int *)(param_1 + 0x154),s_delete___0082e204,0xffffffff,0);
  }
  if ((*(int *)(param_1 + 0x158) != 0) && (iVar1 = *(int *)(param_1 + 0x158) + -4, iVar1 != 0)) {
    SMem3_FreeLockedAlways1(iVar1,s_delete___0082e204,0xffffffff,0);
  }
  M2_FreeAligned();
  return;
}


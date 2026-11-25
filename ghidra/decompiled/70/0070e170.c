
void __fastcall M2Model_Destroy(int param_1)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  uint local_8;
  
  if (*(int *)(param_1 + 0x34) != 0) {
    M2Model_Release();
  }
  if (*(undefined4 **)(param_1 + 8) != (undefined4 *)0x0) {
    **(undefined4 **)(param_1 + 8) = *(undefined4 *)(param_1 + 0xc);
  }
  if (*(int *)(param_1 + 0xc) != 0) {
    *(undefined4 *)(*(int *)(param_1 + 0xc) + 8) = *(undefined4 *)(param_1 + 8);
  }
  if (*(undefined4 **)(param_1 + 0x1c) != (undefined4 *)0x0) {
    **(undefined4 **)(param_1 + 0x1c) = *(undefined4 *)(param_1 + 0x20);
  }
  if (*(int *)(param_1 + 0x20) != 0) {
    *(undefined4 *)(*(int *)(param_1 + 0x20) + 0x1c) = *(undefined4 *)(param_1 + 0x1c);
  }
  if (*(int *)(param_1 + 0x2c) != 0) {
    if (*(undefined4 **)(param_1 + 0x44) != (undefined4 *)0x0) {
      **(undefined4 **)(param_1 + 0x44) = *(undefined4 *)(param_1 + 0x48);
    }
    if (*(int *)(param_1 + 0x48) != 0) {
      *(undefined4 *)(*(int *)(param_1 + 0x48) + 0x44) = *(undefined4 *)(param_1 + 0x44);
    }
    if (*(undefined4 **)(param_1 + 0x54) != (undefined4 *)0x0) {
      **(undefined4 **)(param_1 + 0x54) = *(undefined4 *)(param_1 + 0x58);
    }
    if (*(int *)(param_1 + 0x58) != 0) {
      *(undefined4 *)(*(int *)(param_1 + 0x58) + 0x54) = *(undefined4 *)(param_1 + 0x54);
    }
    if (*(undefined4 **)(param_1 + 0x3dc) != (undefined4 *)0x0) {
      **(undefined4 **)(param_1 + 0x3dc) = *(undefined4 *)(param_1 + 0x3e0);
    }
    if (*(int *)(param_1 + 0x3e0) != 0) {
      *(undefined4 *)(*(int *)(param_1 + 0x3e0) + 0x3dc) = *(undefined4 *)(param_1 + 0x3dc);
    }
    if (*(undefined4 **)(param_1 + 0x414) != (undefined4 *)0x0) {
      **(undefined4 **)(param_1 + 0x414) = *(undefined4 *)(param_1 + 0x418);
    }
    if (*(int *)(param_1 + 0x418) != 0) {
      *(undefined4 *)(*(int *)(param_1 + 0x418) + 0x414) = *(undefined4 *)(param_1 + 0x414);
    }
  }
  iVar2 = *(int *)(param_1 + 0x30);
  if (iVar2 != 0) {
    if (*(int *)(param_1 + 0x10) == 0) {
      RetOnly_37(s_Model2__Model_destroyed_before_l_00873208,iVar2 + 0x20);
    }
    else {
      iVar2 = *(int *)(iVar2 + 0x130);
      if ((*(int *)(param_1 + 0x90) != 0) && (uVar3 = 0, *(int *)(iVar2 + 0x34) != 0)) {
        do {
          M2_FreeAligned();
          uVar3 = uVar3 + 1;
        } while (uVar3 < *(uint *)(iVar2 + 0x34));
      }
      if ((*(int *)(param_1 + 0xa4) != 0) && (uVar3 = 0, *(int *)(iVar2 + 0x5c) != 0)) {
        do {
          if (*(int *)(*(int *)(param_1 + 0xa4) + uVar3 * 4) != 0) {
            Fastcall_ReleaseAndDeleteAtZero();
          }
          uVar3 = uVar3 + 1;
        } while (uVar3 < *(uint *)(iVar2 + 0x5c));
      }
      if ((*(int *)(param_1 + 0x200) != 0) && (uVar3 = 0, *(int *)(iVar2 + 0x11c) != 0)) {
        do {
          LightRec_SetEnabledAndLink(0);
          uVar3 = uVar3 + 1;
        } while (uVar3 < *(uint *)(iVar2 + 0x11c));
      }
      if ((*(int *)(param_1 + 0x3c4) != 0) && (local_8 = 0, *(int *)(iVar2 + 0x124) != 0)) {
        iVar4 = 0;
        do {
          if (*(int *)(iVar4 + 0x80 + *(int *)(param_1 + 0x3c4)) != 0) {
            Fastcall_ReleaseAndDeleteAtZero();
          }
          local_8 = local_8 + 1;
          iVar4 = iVar4 + 0x84;
        } while (local_8 < *(uint *)(iVar2 + 0x124));
      }
      local_8 = 0;
      if (*(int *)(iVar2 + 0x134) != 0) {
        do {
          iVar4 = *(int *)(*(int *)(param_1 + 0x3cc) + local_8 * 4);
          if (iVar4 != 0) {
            CRibbonEmitter_ReleaseGeometry();
            SMem3_FreeLockedAlways1(iVar4,s_delete_0082e1f8,0xffffffff,0);
          }
          local_8 = local_8 + 1;
        } while (local_8 < *(uint *)(iVar2 + 0x134));
      }
      uVar3 = 0;
      if (*(int *)(iVar2 + 0x13c) != 0) {
        do {
          piVar1 = *(int **)(*(int *)(param_1 + 0x3d4) + uVar3 * 4);
          if (piVar1 != (int *)0x0) {
            (**(code **)(*piVar1 + 0x14))(1);
          }
          uVar3 = uVar3 + 1;
        } while (uVar3 < *(uint *)(iVar2 + 0x13c));
      }
    }
    M2CacheEntry_Release();
  }
  iVar2 = *(int *)(param_1 + 0x1dc);
  while (iVar2 != 0) {
    M2SceneNode_UnlinkAndRelease();
    iVar2 = *(int *)(param_1 + 0x1dc);
  }
  if (*(undefined4 **)(param_1 + 0x1e0) != (undefined4 *)0x0) {
    **(undefined4 **)(param_1 + 0x1e0) = *(undefined4 *)(param_1 + 0x1e4);
  }
  if (*(int *)(param_1 + 0x1e4) != 0) {
    *(undefined4 *)(*(int *)(param_1 + 0x1e4) + 0x1e0) = *(undefined4 *)(param_1 + 0x1e0);
  }
  iVar2 = *(int *)(param_1 + 0x38);
  while (iVar2 != 0) {
    *(undefined4 *)(param_1 + 0x38) = *(undefined4 *)(iVar2 + 4);
    ReleaseAndDeleteAtZero_IfSlot0Null();
    SMem3_FreeLockedAlways1(iVar2,s_delete_0082e1f8,0xffffffff,0);
    iVar2 = *(int *)(param_1 + 0x38);
  }
  M2Model_FreeBatches();
  if (*(int *)(param_1 + 100) != 0) {
    SMem3_FreeLockedAlways1(*(int *)(param_1 + 100),s_delete___0082e204,0xffffffff,0);
  }
  if (*(int *)(param_1 + 0x6c) != 0) {
    SMem3_FreeLockedAlways1(*(int *)(param_1 + 0x6c),s_delete___0082e204,0xffffffff,0);
  }
  iVar2 = *(int *)(param_1 + 0x90);
  if (iVar2 != 0) {
    local_8 = *(int *)(iVar2 + -4);
    if (-1 < (int)(local_8 + -1)) {
      do {
        RetOnly_437();
        local_8 = local_8 + -1;
      } while (local_8 != 0);
    }
    if (iVar2 + -4 != 0) {
      SMem3_FreeLockedAlways1(iVar2 + -4,s_delete___0082e204,0xffffffff,0);
    }
  }
  M2_FreeAligned();
  if (*(int *)(param_1 + 0x98) != 0) {
    SMem3_FreeLockedAlways1(*(int *)(param_1 + 0x98),s_delete___0082e204,0xffffffff,0);
  }
  if (*(int *)(param_1 + 0x9c) != 0) {
    SMem3_FreeLockedAlways1(*(int *)(param_1 + 0x9c),s_delete___0082e204,0xffffffff,0);
  }
  iVar2 = *(int *)(param_1 + 0xa0);
  if (iVar2 != 0) {
    local_8 = *(int *)(iVar2 + -4);
    if (-1 < (int)(local_8 + -1)) {
      do {
        RetOnly_441();
        local_8 = local_8 + -1;
      } while (local_8 != 0);
    }
    if (iVar2 + -4 != 0) {
      SMem3_FreeLockedAlways1(iVar2 + -4,s_delete___0082e204,0xffffffff,0);
    }
  }
  if (*(int *)(param_1 + 0xa4) != 0) {
    SMem3_FreeLockedAlways1(*(int *)(param_1 + 0xa4),s_delete___0082e204,0xffffffff,0);
  }
  if (*(int *)(param_1 + 0xa8) != 0) {
    SMem3_FreeLockedAlways1(*(int *)(param_1 + 0xa8),s_delete___0082e204,0xffffffff,0);
  }
  if (*(int *)(param_1 + 0xac) != 0) {
    SMem3_FreeLockedAlways1(*(int *)(param_1 + 0xac),s_delete___0082e204,0xffffffff,0);
  }
  iVar2 = *(int *)(param_1 + 0xb0);
  if (iVar2 != 0) {
    local_8 = *(int *)(iVar2 + -4);
    if (-1 < (int)(local_8 + -1)) {
      do {
        RetOnly_438();
        local_8 = local_8 + -1;
      } while (local_8 != 0);
    }
    if (iVar2 + -4 != 0) {
      SMem3_FreeLockedAlways1(iVar2 + -4,s_delete___0082e204,0xffffffff,0);
    }
  }
  M2_FreeAligned();
  if (*(int *)(param_1 + 0x1c8) != 0) {
    SMem3_FreeLockedAlways1(*(int *)(param_1 + 0x1c8),s_delete___0082e204,0xffffffff,0);
  }
  if (*(int *)(param_1 + 0x1f0) != 0) {
    SMem3_FreeLockedAlways1(*(int *)(param_1 + 0x1f0),s_delete___0082e204,0xffffffff,0);
  }
  iVar2 = *(int *)(param_1 + 0x200);
  if (iVar2 != 0) {
    local_8 = *(int *)(iVar2 + -4);
    if (-1 < (int)(local_8 + -1)) {
      do {
        thunk_LightRec_Unlink64();
        local_8 = local_8 + -1;
      } while (local_8 != 0);
    }
    if (iVar2 + -4 != 0) {
      SMem3_FreeLockedAlways1(iVar2 + -4,s_delete___0082e204,0xffffffff,0);
    }
  }
  iVar2 = *(int *)(param_1 + 0x3c4);
  if (iVar2 != 0) {
    local_8 = *(int *)(iVar2 + -4);
    if (-1 < (int)(local_8 + -1)) {
      do {
        RetOnly_439();
        local_8 = local_8 + -1;
      } while (local_8 != 0);
    }
    if (iVar2 + -4 != 0) {
      SMem3_FreeLockedAlways1(iVar2 + -4,s_delete___0082e204,0xffffffff,0);
    }
  }
  iVar2 = *(int *)(param_1 + 0x3c8);
  if (iVar2 != 0) {
    local_8 = *(int *)(iVar2 + -4);
    if (-1 < (int)(local_8 + -1)) {
      do {
        RetOnly_441();
        local_8 = local_8 + -1;
      } while (local_8 != 0);
    }
    if (iVar2 + -4 != 0) {
      SMem3_FreeLockedAlways1(iVar2 + -4,s_delete___0082e204,0xffffffff,0);
    }
  }
  if (*(int *)(param_1 + 0x3cc) != 0) {
    SMem3_FreeLockedAlways1(*(int *)(param_1 + 0x3cc),s_delete___0082e204,0xffffffff,0);
  }
  if (*(int *)(param_1 + 0x3d0) != 0) {
    SMem3_FreeLockedAlways1(*(int *)(param_1 + 0x3d0),s_delete___0082e204,0xffffffff,0);
  }
  if (*(int *)(param_1 + 0x3d4) != 0) {
    SMem3_FreeLockedAlways1(*(int *)(param_1 + 0x3d4),s_delete___0082e204,0xffffffff,0);
  }
  if ((*(int *)(param_1 + 0x3e4) != 0) && (iVar2 = *(int *)(param_1 + 0x3e4) + -4, iVar2 != 0)) {
    SMem3_FreeLockedAlways1(iVar2,s_delete___0082e204,0xffffffff,0);
  }
  if (*(int *)(param_1 + 1000) != 0) {
    SMem3_FreeLockedAlways1(*(int *)(param_1 + 1000),s_delete___0082e204,0xffffffff,0);
  }
  *(undefined4 *)(param_1 + 0x1cc) = 0;
  *(undefined4 *)(param_1 + 0x3b8) = 0;
  return;
}


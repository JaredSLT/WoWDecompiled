
void Texture_Shutdown(void)

{
  int *piVar1;
  uint *puVar2;
  uint uVar3;
  int local_c;
  uint *local_8;
  
  RetOnly_49();
  CGxTexCache_FreeBuckets();
  while ((piVar1 = DAT_00905838, ((uint)DAT_00905838 & 1) == 0 && (DAT_00905838 != (int *)0x0))) {
    if (*DAT_00905838 != 0) {
      CGxDevice_VtableBcIfPtr();
    }
    CGxTexCache_UnlinkNode();
    SMem3_FreeLockedAlways1(piVar1,s___AVCGxTexCache___00835524,0xfffffffe,0);
  }
  SMem3_FreeLockedAlways1(DAT_00b05d14,s_E__build_buildWoW_ENGINE_Source__008354e4,0x609,0);
  DAT_00b05d14 = 0;
  local_8 = &DAT_00905848;
  local_c = 6;
  do {
    uVar3 = 0;
    puVar2 = local_8;
    do {
      while ((piVar1 = (int *)*puVar2, ((uint)piVar1 & 1) == 0 && (piVar1 != (int *)0x0))) {
        if (*piVar1 != 0) {
          SMem3_FreeLockedAlways1(*piVar1,s_E__build_buildWoW_ENGINE_Source__008354e4,0xf5,0);
        }
        CMipBitsCache_Unlink();
        SMem3_FreeLockedAlways1(piVar1,s___AVCMipBitsCache___008355a8,0xfffffffe,0);
      }
      while ((piVar1 = (int *)puVar2[3], ((uint)piVar1 & 1) == 0 && (piVar1 != (int *)0x0))) {
        if (*piVar1 != 0) {
          SMem3_FreeLockedAlways1(*piVar1,s_E__build_buildWoW_ENGINE_Source__008354e4,0xf5,0);
        }
        CMipBitsCache_Unlink();
        SMem3_FreeLockedAlways1(piVar1,s___AVCMipBitsCache___008355a8,0xfffffffe,0);
      }
      uVar3 = uVar3 + 1;
      puVar2 = puVar2 + 6;
    } while (uVar3 < 6);
    local_8 = local_8 + 0x24;
    local_c = local_c + -1;
  } while (local_c != 0);
  while ((piVar1 = DAT_0090580c, ((uint)DAT_0090580c & 1) == 0 && (DAT_0090580c != (int *)0x0))) {
    if (*DAT_0090580c != 0) {
      SMem3_FreeLockedAlways1(*DAT_0090580c,s_E__build_buildWoW_ENGINE_Source__008354e4,0xf5,0);
    }
    CMipBitsCache_Unlink();
    SMem3_FreeLockedAlways1(piVar1,s___AVCMipBitsCache___008355a8,0xfffffffe,0);
  }
  return;
}


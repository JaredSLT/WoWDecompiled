
/* WARNING: Removing unreachable block (ram,0x0048bced) */
/* WARNING: Removing unreachable block (ram,0x0048bcf0) */
/* WARNING: Removing unreachable block (ram,0x0048bd10) */
/* WARNING: Removing unreachable block (ram,0x0048bd18) */
/* WARNING: Removing unreachable block (ram,0x0048bd21) */
/* WARNING: Removing unreachable block (ram,0x0048bd27) */
/* WARNING: Removing unreachable block (ram,0x0048bd2d) */
/* WARNING: Removing unreachable block (ram,0x0048bd5c) */
/* WARNING: Removing unreachable block (ram,0x0048bd61) */
/* WARNING: Removing unreachable block (ram,0x0048bd64) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void GxResolution_FillModes(void)

{
  uint uVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 uVar4;
  bool bVar5;
  
  if (DAT_00b4b3d4 == 0) {
    iVar3 = StormHashC4edb0_FindEqualName();
    if ((iVar3 != 0) && (*(int *)(iVar3 + 0x28) != 0)) {
      thunk_CGxMonitorMode_CollectPrimaryModes();
      bVar5 = DAT_00b4b3d4 != 0;
      CGxMonitorMode_Free();
      if (bVar5) {
        return;
      }
    }
    C2iVector_Grow(1,1);
    puVar2 = (undefined4 *)(DAT_00b4b3d8 + DAT_00b4b3d4 * 8);
    DAT_00b4b3d4 = DAT_00b4b3d4 + 1;
    if (puVar2 != (undefined4 *)0x0) {
      *puVar2 = 800;
      puVar2[1] = 600;
    }
    uVar1 = DAT_00b4b3d4 + 1;
    if (DAT_00b4b3d0 < uVar1) {
      iVar3 = DAT_00b4b3dc;
      if (DAT_00b4b3dc == 0) {
        iVar3 = GxResolution_Pow2Step(uVar1);
      }
      uVar4 = GxResolution_RoundUpToStep(uVar1,iVar3);
      C2iVector_SetCapacity(uVar4);
    }
    puVar2 = (undefined4 *)(DAT_00b4b3d8 + DAT_00b4b3d4 * 8);
    DAT_00b4b3d4 = DAT_00b4b3d4 + 1;
    if (puVar2 != (undefined4 *)0x0) {
      *puVar2 = 0x400;
      puVar2[1] = 0x300;
    }
    uVar1 = DAT_00b4b3d4 + 1;
    if (DAT_00b4b3d0 < uVar1) {
      iVar3 = DAT_00b4b3dc;
      if (DAT_00b4b3dc == 0) {
        iVar3 = GxResolution_Pow2Step(uVar1);
      }
      uVar4 = GxResolution_RoundUpToStep(uVar1,iVar3);
      C2iVector_SetCapacity(uVar4);
    }
    puVar2 = (undefined4 *)(DAT_00b4b3d8 + DAT_00b4b3d4 * 8);
    DAT_00b4b3d4 = DAT_00b4b3d4 + 1;
    if (puVar2 != (undefined4 *)0x0) {
      *puVar2 = 0x500;
      puVar2[1] = 0x400;
    }
    uVar1 = DAT_00b4b3d4 + 1;
    if (DAT_00b4b3d0 < uVar1) {
      iVar3 = DAT_00b4b3dc;
      if (DAT_00b4b3dc == 0) {
        iVar3 = GxResolution_Pow2Step(uVar1);
      }
      uVar4 = GxResolution_RoundUpToStep(uVar1,iVar3);
      C2iVector_SetCapacity(uVar4);
    }
    puVar2 = (undefined4 *)(DAT_00b4b3d8 + DAT_00b4b3d4 * 8);
    DAT_00b4b3d4 = DAT_00b4b3d4 + 1;
    if (puVar2 != (undefined4 *)0x0) {
      *puVar2 = 0x640;
      puVar2[1] = 0x4b0;
    }
  }
  return;
}


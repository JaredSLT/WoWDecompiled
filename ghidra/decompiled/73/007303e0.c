
undefined4 __thiscall LCDGfx_CreateFramebuffer(int param_1,undefined4 param_2,undefined4 param_3)

{
  HDC pHVar1;
  undefined4 *puVar2;
  HBITMAP pHVar3;
  char cVar4;
  int iVar5;
  
  *(undefined4 *)(param_1 + 4) = param_2;
  *(undefined4 *)(param_1 + 8) = param_3;
  pHVar1 = CreateCompatibleDC((HDC)0x0);
  *(HDC *)(param_1 + 0x14) = pHVar1;
  if (pHVar1 == (HDC)0x0) {
    LCDGfx_ReleaseFramebuffer();
    return 0x80004005;
  }
  puVar2 = (undefined4 *)SMem3_AllocThenZeroIfFlag8(0x42c,s_E__build_buildWoW_Engine_Source__008745bc,0x46,0);
  *(undefined4 **)(param_1 + 0x10) = puVar2;
  if (puVar2 == (undefined4 *)0x0) {
    LCDGfx_ReleaseFramebuffer();
    return 0x8007000e;
  }
  for (iVar5 = 0x10b; iVar5 != 0; iVar5 = iVar5 + -1) {
    *puVar2 = 0;
    puVar2 = puVar2 + 1;
  }
  **(undefined4 **)(param_1 + 0x10) = 0x28;
  *(undefined4 *)(*(int *)(param_1 + 0x10) + 4) = *(undefined4 *)(param_1 + 4);
  *(int *)(*(int *)(param_1 + 0x10) + 8) = -*(int *)(param_1 + 8);
  *(undefined2 *)(*(int *)(param_1 + 0x10) + 0xc) = 1;
  *(undefined2 *)(*(int *)(param_1 + 0x10) + 0xe) = 8;
  *(undefined4 *)(*(int *)(param_1 + 0x10) + 0x10) = 0;
  iVar5 = (uint)*(ushort *)(*(int *)(param_1 + 0x10) + 0xe) * *(int *)(param_1 + 8) *
          *(int *)(param_1 + 4);
  *(int *)(*(int *)(param_1 + 0x10) + 0x14) = (int)(iVar5 + (iVar5 >> 0x1f & 7U)) >> 3;
  *(undefined4 *)(*(int *)(param_1 + 0x10) + 0x18) = 0xc80;
  *(undefined4 *)(*(int *)(param_1 + 0x10) + 0x1c) = 0xc80;
  *(undefined4 *)(*(int *)(param_1 + 0x10) + 0x20) = 0x100;
  *(undefined4 *)(*(int *)(param_1 + 0x10) + 0x24) = 0x100;
  iVar5 = 0;
  do {
    cVar4 = (iVar5 < 0x81) + -1;
    *(char *)(*(int *)(param_1 + 0x10) + 0x2a + iVar5 * 4) = cVar4;
    *(char *)(*(int *)(param_1 + 0x10) + 0x29 + iVar5 * 4) = cVar4;
    *(char *)(*(int *)(param_1 + 0x10) + 0x28 + iVar5 * 4) = cVar4;
    *(undefined1 *)(*(int *)(param_1 + 0x10) + 0x2b + iVar5 * 4) = 0;
    iVar5 = iVar5 + 1;
  } while (iVar5 < 0x100);
  pHVar3 = CreateDIBSection(*(HDC *)(param_1 + 0x14),*(BITMAPINFO **)(param_1 + 0x10),0,
                            (void **)(param_1 + 0x20),(HANDLE)0x0,0);
  *(HBITMAP *)(param_1 + 0x18) = pHVar3;
  if (pHVar3 == (HBITMAP)0x0) {
    LCDGfx_ReleaseFramebuffer();
    return 0x80004005;
  }
  iVar5 = SMem3_AllocThenZeroIfFlag8(0x1ae4,s_E__build_buildWoW_Engine_Source__008745bc,0x6e,0);
  *(int *)(param_1 + 0xc) = iVar5;
  if (iVar5 == 0) {
    LCDGfx_ReleaseFramebuffer();
    return 0x8007000e;
  }
  return 0;
}


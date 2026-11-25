
void TextureCache_AllocTCacheEntry(void)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 local_c;
  int local_8;
  
  if (DAT_00b42760 == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)SMem3_AllocThenZeroIfFlag8(8,s_E__build_buildWoW_WoW_Common_Tex_00838efc,99,0);
    if (puVar1 == (undefined4 *)0x0) {
      DAT_00b42760 = (undefined4 *)0x0;
    }
    else {
      uVar2 = CObjectHeapList_AppendNamedSlot(s_TCACHEENTRY_00838ef0);
      *puVar1 = uVar2;
      *(undefined1 *)(puVar1 + 1) = 0;
      DAT_00b42760 = puVar1;
    }
  }
  puVar1 = DAT_00b42760;
  local_8 = 0;
  iVar3 = CObjectHeapList_LockedAllocOrError57(&local_8);
  if (iVar3 != 0) {
    if ((*(char *)(puVar1 + 1) == '\0') && (local_8 != 0)) {
      *(undefined4 *)(local_8 + 4) = 0;
      *(undefined4 *)(local_8 + 8) = 0;
      *(undefined4 *)(local_8 + 0xc) = 0;
      *(undefined4 *)(local_8 + 0x10) = 0;
      *(undefined4 *)(local_8 + 0x1c) = 0;
      *(undefined4 *)(local_8 + 0x20) = 0;
      *(undefined4 *)(local_8 + 0x24) = 2;
      *(undefined4 *)(local_8 + 0x28) = 0;
      *(undefined4 *)(local_8 + 0x2c) = 1;
      *(undefined4 *)(local_8 + 0x30) = 0;
      *(undefined4 *)(local_8 + 0x18) = 0;
      *(undefined1 *)(local_8 + 0x38) = 0;
      *(undefined4 *)(local_8 + 0xbc) = 0;
      *(undefined4 *)(local_8 + 0xb8) = 0;
      *(undefined4 *)(local_8 + 0xc4) = 0;
    }
    *(undefined4 *)(local_8 + 0xc0) = local_c;
    return;
  }
  return;
}


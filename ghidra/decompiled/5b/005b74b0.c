
void WDataStore_InitPools(void)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  
  if (DAT_00c2a3dc == '\0') {
    puVar1 = (undefined4 *)SMem3_AllocThenZeroIfFlag8(8,s_E__build_buildWoW_WoW_Source_Wow_0085e210,0x1d,0);
    if (puVar1 == (undefined4 *)0x0) {
      DAT_00c2a3d4 = (undefined4 *)0x0;
    }
    else {
      uVar2 = CObjectHeapList_AppendNamedSlot(s_WDataStoreSmallBuffer_0085e1f8);
      *puVar1 = uVar2;
      *(undefined1 *)(puVar1 + 1) = 0;
      DAT_00c2a3d4 = puVar1;
    }
    puVar1 = (undefined4 *)SMem3_AllocThenZeroIfFlag8(8,s_E__build_buildWoW_WoW_Source_Wow_0085e210,0x1e,0);
    if (puVar1 != (undefined4 *)0x0) {
      uVar2 = CObjectHeapList_AppendNamedSlot(s_WDataStoreLargeBuffer_0085e1e0);
      *(undefined1 *)(puVar1 + 1) = 0;
      *puVar1 = uVar2;
      DAT_00c2a3d8 = puVar1;
      DAT_00c2a3dc = 1;
      return;
    }
    DAT_00c2a3d8 = (undefined4 *)0x0;
    DAT_00c2a3dc = '\x01';
  }
  return;
}


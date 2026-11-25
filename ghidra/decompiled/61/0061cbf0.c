
void CMissile_AllocHolder8(void)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  
  puVar1 = (undefined4 *)SMem3_AllocThenZeroIfFlag8(8,s_E__build_buildWoW_WoW_Source_Obj_00861750,0x1d,0);
  if (puVar1 != (undefined4 *)0x0) {
    uVar2 = CObjectHeapList_AppendNamedSlot(s_CMissile_00861744);
    *puVar1 = uVar2;
    *(undefined1 *)(puVar1 + 1) = 0;
    DAT_00c4de30 = puVar1;
    return;
  }
  DAT_00c4de30 = (undefined4 *)0x0;
  return;
}


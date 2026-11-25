
undefined4 * __fastcall WDataStore_Alloc(uint param_1)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 local_c;
  undefined4 *local_8;
  
  if ((0x300 < param_1) && (0x4000 < param_1)) {
    puVar2 = (undefined4 *)SMem3_AllocThenZeroIfFlag8(param_1,s_E__build_buildWoW_WoW_Source_Wow_0085e210,0xa1,0);
    return puVar2;
  }
  local_8 = (undefined4 *)0x0;
  iVar1 = CObjectHeapList_LockedAllocOrError57(&local_8);
  if (iVar1 != 0) {
    *local_8 = local_c;
    return local_8 + 8;
  }
  return (undefined4 *)&DAT_00000020;
}


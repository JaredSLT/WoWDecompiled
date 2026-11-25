
void LazyZeroAlloc_RibbonEmitterOwner(void)

{
  if (DAT_00cf5760 == (undefined4 *)0x0) {
    DAT_00cf5760 = (undefined4 *)
                   SMem3_AllocThenZeroIfFlag8(0x20,s__E__build_buildWoW_ENGINE_Source_0087d5ff + 1,0x121,0);
    if (DAT_00cf5760 != (undefined4 *)0x0) {
      *DAT_00cf5760 = 0;
      DAT_00cf5760[1] = 0;
      DAT_00cf5760[2] = 0;
      DAT_00cf5760[3] = 0;
      DAT_00cf5760[4] = 0;
      DAT_00cf5760[5] = 0;
      DAT_00cf5760[6] = 0;
      DAT_00cf5760[7] = 0;
      return;
    }
    DAT_00cf5760 = (undefined4 *)0x0;
  }
  return;
}


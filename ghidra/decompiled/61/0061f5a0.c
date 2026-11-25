
undefined4 thunk_FootstepTerrainLookup_BindWaterSprays(void)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  undefined4 *puVar4;
  int iStack_8;
  
  puVar4 = &DAT_00c4df30;
  for (iVar2 = 0xe; iVar2 != 0; iVar2 = iVar2 + -1) {
    *puVar4 = 0;
    puVar4 = puVar4 + 1;
  }
  iVar2 = 0;
  if (0 < DAT_00c0d75c) {
    iStack_8 = 0;
    do {
      if ((iStack_8 < 0) || (DAT_00c0d75c <= iVar2)) {
        puVar4 = (undefined4 *)0x0;
      }
      else {
        puVar4 = (undefined4 *)(iStack_8 + DAT_00c0d758);
      }
      uVar3 = 0;
      do {
        iVar1 = SStr_CmpN((&PTR_s_HARDCODED_Footstep_Water_Run_Spr_008617b8)[uVar3],puVar4[1],
                             0x7fffffff);
        if (iVar1 == 0) {
          (&DAT_00c4df30)[uVar3] = *puVar4;
          break;
        }
        uVar3 = uVar3 + 1;
      } while (uVar3 < 0xe);
      iVar2 = iVar2 + 1;
      iStack_8 = iStack_8 + 0x14;
    } while (iVar2 < DAT_00c0d75c);
  }
  return 1;
}


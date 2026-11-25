
int * CONSOLELINE_GetOrCreate(void)

{
  uint uVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;
  undefined4 *puVar5;
  int *piVar6;
  
  if (((((uint)DAT_00c4e9ac & 1) != 0) || (DAT_00c4e9ac == (int *)0x0)) ||
     (piVar6 = DAT_00c4e9ac, DAT_00c4e9ac[5] == 0)) {
    piVar2 = (int *)SMem3_AllocThenZeroIfFlag8(0x24,s___AUCONSOLELINE___00864908,0xfffffffe,8);
    if (piVar2 == (int *)0x0) {
      piVar6 = (int *)0x0;
      piVar2 = &DAT_00c4e9a8;
    }
    else {
      *piVar2 = 0;
      piVar2[1] = 0;
      piVar6 = piVar2;
    }
    iVar3 = *piVar2;
    if (iVar3 != 0) {
      uVar1 = piVar2[1];
      if (((uVar1 & 1) == 0) && (uVar1 != 0)) {
        piVar4 = (int *)((int)piVar2 + (uVar1 - *(int *)(iVar3 + 4)));
      }
      else {
        piVar4 = (int *)(uVar1 & 0xfffffffe);
      }
      *piVar4 = iVar3;
      *(int *)(*piVar2 + 4) = piVar2[1];
      *piVar2 = 0;
      piVar2[1] = 0;
    }
    *piVar2 = (int)&DAT_00c4e9a8;
    piVar2[1] = (int)DAT_00c4e9ac;
    if ((((uint)DAT_00c4e9ac & 1) == 0) && (DAT_00c4e9ac != (int *)0x0)) {
      iVar3 = DAT_00c4e9a4;
      if (DAT_00c4e9a4 < 0) {
        iVar3 = (int)&DAT_00c4e9a8 - *(int *)(DAT_00c4e9a8 + 4);
      }
      puVar5 = (undefined4 *)((int)DAT_00c4e9ac + iVar3);
    }
    else {
      puVar5 = (undefined4 *)((uint)DAT_00c4e9ac & 0xfffffffe);
    }
    *puVar5 = piVar2;
    DAT_00c4e9ac = piVar6;
    piVar6[4] = 0x10;
    iVar3 = SMem3_AllocThenZeroIfFlag8(0x10,s_E__build_buildWoW_WoW_Source_Con_008648c8,0x1f5,0);
    piVar6[2] = iVar3;
    SStr_CopyCapped(iVar3,&DAT_00865100,piVar6[4]);
    ConsoleClient_RefreshInputGxString();
    iVar3 = SStr_Len(piVar6[2]);
    piVar6[6] = iVar3;
    piVar6[5] = iVar3;
    piVar6[3] = iVar3;
    piVar6[7] = 1;
    DAT_00c4ec24 = DAT_00c4ec24 + 1;
    DAT_00c4e9b4 = piVar6;
    CONSOLELINE_EvictOver256();
  }
  return piVar6;
}


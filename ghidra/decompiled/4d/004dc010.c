
void TaxiMapFrame_BuildCurrentRoutes(void)

{
  int iVar1;
  int *piVar2;
  char cVar3;
  uint uVar4;
  int *piVar5;
  undefined4 *puVar6;
  int extraout_EDX;
  uint uVar7;
  uint uVar8;
  
  uVar4 = 0;
  uVar7 = 0;
  if (DAT_00bb4aa8 != 0) {
    puVar6 = &DAT_00bb4f10;
    do {
      uVar7 = uVar4;
      if (*(int *)*puVar6 == *DAT_00bb4a80) break;
      uVar4 = uVar4 + 1;
      puVar6 = puVar6 + 8;
      uVar7 = 0;
    } while (uVar4 < DAT_00bb4aa8);
  }
  uVar8 = 0;
  (&DAT_00bb4f20)[uVar7 * 8] = 0;
  (&DAT_00bb4f28)[uVar7 * 8] = 1;
  piVar5 = (int *)SMem3_AllocThenZeroIfFlag8(4,s_E__build_buildWoW_WoW_Source_Ui__0084af94,0x1f2,0);
  piVar2 = DAT_00bb4a80;
  (&DAT_00bb4f24)[uVar7 * 8] = piVar5;
  *piVar5 = *piVar2;
  uVar4 = DAT_00bb4aa8;
  (&DAT_00bb4f1d)[uVar7 * 0x20] = 1;
  (&DAT_00bb4f2c)[uVar7 * 8] = 0;
  if (uVar4 != 0) {
    do {
      iVar1 = *DAT_00bb4a80;
      cVar3 = TaxiMap_NodesLinked();
      if (cVar3 != '\0') {
        TaxiMap_AppendPath4(*(undefined4 *)
                      (*(int *)(&DAT_00b7365c + (iVar1 * 0x100 + extraout_EDX) * 4) + 0xc));
      }
      uVar8 = uVar8 + 1;
    } while (uVar8 < DAT_00bb4aa8);
  }
  return;
}


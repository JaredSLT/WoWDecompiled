
uint __fastcall thunk_PortraitButton_WatchGuid(uint *param_1)

{
  uint uVar1;
  uint uVar2;
  int *piVar3;
  int *piVar4;
  undefined4 *puVar5;
  int iVar6;
  uint uVar7;
  uint *puVar8;
  int *piVar9;
  
  if ((((uint)DAT_00c0cdd4 & 1) != 0) || (uVar2 = (uint)DAT_00c0cdd4, DAT_00c0cdd4 == (int *)0x0)) {
    uVar2 = 0;
  }
  for (; ((uVar2 & 1) == 0 && (uVar2 != 0)); uVar2 = *(uint *)(uVar2 + 4)) {
    if ((*(uint *)(uVar2 + 8) == *param_1) && (*(uint *)(uVar2 + 0xc) == param_1[1])) {
      return uVar2;
    }
  }
  if ((((uint)DAT_00c0cebc & 1) != 0) ||
     (piVar3 = DAT_00c0cebc, piVar9 = DAT_00c0cebc, DAT_00c0cebc == (int *)0x0)) {
    piVar3 = (int *)SMem3_AllocThenZeroIfFlag8(0x10,s_E__build_buildWoW_WoW_Source_UIU_00853f1c,0xc4,0);
    if (piVar3 == (int *)0x0) {
      piVar3 = (int *)0x0;
      piVar9 = &DAT_00c0cdd0;
    }
    else {
      *piVar3 = 0;
      piVar3[1] = 0;
      piVar9 = piVar3;
    }
  }
  if (*piVar9 != 0) {
    piVar4 = (int *)DIRTYFACE_BacklinkSlot(0xffffffff);
    *piVar4 = *piVar9;
    *(int *)(*piVar9 + 4) = piVar9[1];
    *piVar9 = 0;
    piVar9[1] = 0;
  }
  *piVar9 = (int)&DAT_00c0cdd0;
  piVar9[1] = (int)DAT_00c0cdd4;
  puVar5 = (undefined4 *)DIRTYFACE_BacklinkSlot(DAT_00c0cdcc);
  *puVar5 = piVar9;
  DAT_00c0cdd4 = piVar3;
  piVar3[2] = *param_1;
  piVar3[3] = param_1[1];
  uVar2 = *param_1;
  uVar1 = param_1[1];
  uVar7 = DAT_00c0ce84;
  if (DAT_00c0ce84 != 0xffffffff) {
    puVar8 = *(uint **)(DAT_00c0ce7c + (DAT_00c0ce84 & uVar2) * 0xc + 8);
    if ((((uint)puVar8 & 1) != 0) || (puVar8 == (uint *)0x0)) {
      puVar8 = (uint *)0x0;
    }
    while( true ) {
      uVar7 = DAT_00c0ce84;
      if (((uint)puVar8 & 1) != 0) {
        return DAT_00c0ce84;
      }
      if (puVar8 == (uint *)0x0) {
        return DAT_00c0ce84;
      }
      if (((*puVar8 == uVar2) && (puVar8[6] == uVar2)) && (puVar8[7] == uVar1)) break;
      iVar6 = PLAYERPORTRAIT_LinkAtOffset(puVar8);
      puVar8 = *(uint **)(iVar6 + 4);
    }
    *(undefined1 *)(puVar8 + 8) = 1;
  }
  return uVar7;
}


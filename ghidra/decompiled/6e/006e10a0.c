
void SPELLHISTORY_FreeNodes(void)

{
  uint *puVar1;
  uint uVar2;
  int *piVar3;
  int *piVar4;
  uint *puVar5;
  uint *puVar6;
  uint *puVar7;
  int local_8;
  
  local_8 = 2;
  puVar6 = &DAT_00cecb24;
  do {
    puVar7 = puVar6 + -6;
    while ((uVar2 = *puVar7, (uVar2 & 1) == 0 && (uVar2 != 0))) {
      SPELLHISTORY_UnlinkNode();
      SMem3_FreeLockedAlways1(uVar2,s___AUSPELLHISTORY___0086fa3c,0xfffffffe,0);
    }
    while ((uVar2 = puVar6[-3], (uVar2 & 1) == 0 && (uVar2 != 0))) {
      SPELLHISTORY_UnlinkNode();
      SMem3_FreeLockedAlways1(uVar2,s___AUSPELLHISTORY___0086fa3c,0xfffffffe,0);
    }
    while ((piVar3 = (int *)puVar6[-3], ((uint)piVar3 & 1) == 0 && (piVar3 != (int *)0x0))) {
      if (*piVar3 != 0) {
        piVar4 = (int *)SPELLHISTORY_ResolveLink(0xffffffff);
        *piVar4 = *piVar3;
        *(int *)(*piVar3 + 4) = piVar3[1];
        *piVar3 = 0;
        piVar3[1] = 0;
      }
    }
    puVar1 = puVar6 + -4;
    if (puVar6[-4] != 0) {
      puVar5 = (uint *)SPELLHISTORY_ResolveLink(0xffffffff);
      *puVar5 = *puVar1;
      *(uint *)(*puVar1 + 4) = puVar6[-3];
      *puVar1 = 0;
      puVar6[-3] = 0;
    }
    while ((piVar3 = (int *)*puVar7, ((uint)piVar3 & 1) == 0 && (piVar3 != (int *)0x0))) {
      if (*piVar3 != 0) {
        piVar4 = (int *)SPELLHISTORY_ResolveLink(0xffffffff);
        *piVar4 = *piVar3;
        *(int *)(*piVar3 + 4) = piVar3[1];
        *piVar3 = 0;
        piVar3[1] = 0;
      }
    }
    puVar1 = puVar6 + -7;
    if (puVar6[-7] != 0) {
      puVar6 = (uint *)SPELLHISTORY_ResolveLink(0xffffffff);
      *puVar6 = *puVar1;
      *(uint *)(*puVar1 + 4) = *puVar7;
      *puVar1 = 0;
      *puVar7 = 0;
    }
    local_8 = local_8 + -1;
    puVar6 = puVar7;
  } while (local_8 != 0);
  return;
}

